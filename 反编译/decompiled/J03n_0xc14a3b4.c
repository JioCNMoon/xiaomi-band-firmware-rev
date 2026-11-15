/* J03n @ 0xc14a3b4 */

undefined8 J03n(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  undefined4 unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  uint *unaff_r10;
  uint uVar5;
  char in_ZR;
  longlong lVar6;
  longlong lVar7;
  code *pcStack00000000;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  lVar7 = CONCAT44(unaff_r8,unaff_r5);
  do {
    pcStack00000000 = (code *)param_3;
    if (in_ZR == '\0') {
      pcStack00000000 = (code *)param_2;
    }
    _uStack00000008 = lVar7;
    func_0x0c130d74(1,uRam0c14a400,uRam0c14a3fc,param_4);
    do {
      puVar4 = (uint *)unaff_r10[1];
      if ((puVar4 == unaff_r10) ||
         ((int)((unaff_r7[1] - puVar4[5]) - (uint)(unaff_r9 < puVar4[4])) < 0)) {
        uVar5 = *unaff_r7;
        *piRam0c14a3e4 = *piRam0c14a3e4 + -1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar5 & 0xff);
        }
        uVar5 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar5 = getBasePriority();
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        puVar4 = (uint *)unaff_r10[1];
        if (puVar4 == unaff_r10) {
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar5 & 0xff);
          }
          return 0;
        }
        iVar2 = puVar4[4] - unaff_r9;
        iVar3 = (puVar4[5] - unaff_r7[1]) - (uint)(puVar4[4] < unaff_r9);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar5 & 0xff);
        }
        if (iVar3 < (int)(uint)(iVar2 == 0)) {
          iVar2 = 1;
          iVar3 = 0;
        }
        return CONCAT44(iVar3,iVar2);
      }
      uVar5 = *puVar4;
      *(uint *)puVar4[1] = uVar5;
      *(uint *)(uVar5 + 4) = puVar4[1];
      param_4 = (code *)puVar4[3];
      *puVar4 = unaff_r6;
      puVar4[1] = unaff_r6;
      puVar4[3] = unaff_r6;
      lVar6 = func_0x0c142324();
      (*param_4)(puVar4[2]);
      lVar7 = func_0x0c142324();
      lVar7 = lVar7 - lVar6;
      uVar5 = (uint)((ulonglong)lVar7 >> 0x20);
    } while (uVar5 < unaff_r6 || unaff_r6 - uVar5 < (uint)((uint)lVar7 <= uRam0c14a3e8));
    pcStack00000000 = param_4;
    _uStack00000008 = lVar7;
    func_0x0c0e5594(0x16,uRam0c14a3f0,uRam0c14a3ec,0);
    uVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    in_ZR = uVar5 == 0;
    param_2 = uRam0c14a3f4;
    param_3 = uRam0c14a3f8;
  } while( true );
}

