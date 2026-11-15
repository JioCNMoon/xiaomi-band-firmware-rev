//  @ 0xc1714ec  (thumb)

undefined8 FUN_0c1714ec(undefined4 param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar4;
  int extraout_r1_02;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 *in_stack_00000004;
  uint uStack_40;
  uint uStack_3c;
  undefined1 auStack_38 [28];
  
  uVar7 = func_0x0c1567c8();
  iVar3 = (int)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  iVar4 = iVar3;
  if (iVar3 != 6) {
    uVar8 = func_0x0c152754(param_1,&uStack_40,*in_stack_00000004,in_stack_00000004[1]);
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      if (uStack_3c == 0 && (0x7fffffff < uStack_40) <= uStack_3c) {
        uVar6 = *(uint *)(iVar1 + 4) & 0x7fffffff;
        if (uVar6 == 0) {
          return uVar7;
        }
        if (uStack_40 == 1) {
          return uVar7;
        }
        uVar5 = (uint)((ulonglong)uVar6 * (ulonglong)uStack_40);
        if ((int)(uVar6 * uStack_3c + (int)((ulonglong)uVar6 * (ulonglong)uStack_40 >> 0x20)) <
            (int)(uint)(uVar5 < 0x40000000)) {
          uVar7 = func_0x0c14e8e4(param_1,auStack_38,uVar5,*(byte *)(iVar1 + 7) >> 7);
          iVar4 = (int)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 == 0) {
            uVar5 = uStack_40;
            if (uVar6 == 1) {
              if (*(char *)(iVar1 + 7) < '\0') {
                uVar2 = *(ushort *)(iVar1 + 0x10);
              }
              else {
                uVar2 = (ushort)*(byte *)(iVar1 + 0x10);
              }
              func_0x0c14e86a(auStack_38,uVar2,uStack_40);
              iVar4 = extraout_r1_01;
            }
            else {
              for (; uVar5 != 0; uVar5 = uVar5 - 1) {
                func_0x0c14e708(auStack_38,iVar1,0,uVar6);
                iVar4 = extraout_r1_02;
              }
            }
            func_0x0c14c0d0(param_1,iVar4,iVar1,iVar3);
            uVar7 = func_0x0c14efb0(auStack_38);
            return uVar7;
          }
        }
        else {
          func_0x0c14da0e(param_1,0x2c65e02f);
          iVar4 = extraout_r1_00;
        }
      }
      else {
        func_0x0c14d9ea(param_1,0x2c66368e);
        iVar4 = extraout_r1;
      }
    }
  }
  func_0x0c14c0d0(param_1,iVar4,iVar1,iVar3);
  return 0x600000000;
}


