// FUN_0c23806c @ 0xc23806c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c23806c(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int in_r3;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  undefined4 uVar12;
  int iVar13;
  int iStack_64;
  undefined8 uStack_60;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  
  iStack_64 = in_r3;
  uStack_60 = num_connects(0);
  iVar8 = 0;
  FUN_0c0712d4(&uStack_60,&uStack_54);
  uVar1 = _FUN_0c2381a0;
  cVar11 = '\0';
  iVar13 = iStack_3c;
  FUN_0c06b0e8(6,0x2c6a52c2,_FUN_0c2381a0,0x2c6a85bb,uStack_40,uStack_44,uStack_48,iStack_4c,
               iStack_50,uStack_54,iStack_3c);
  iVar2 = iRam200cb8ec;
  iVar9 = iStack_3c;
  if (iStack_3c == 0) {
    iVar9 = 7;
  }
  iVar10 = iStack_4c * 0x3c + iStack_50;
  iVar7 = iVar10 + 0x2760;
  uVar12 = uStack_54;
  do {
    if (iVar2 <= iVar8) {
      if (cVar11 != '\0') {
        iStack_64 = iVar7 % 0x5a0;
      }
      bg_img_opa(0x34,&iStack_64,1);
      return;
    }
    piVar3 = (int *)FUN_0c237528(iVar8);
    if (piVar3 != (int *)0x0) {
      FUN_0c06b0e8(6,0x2c6a52ee,uVar1,0x2c6a85bb,iVar8,(char)piVar3[2],piVar3[1],*piVar3,piVar3[5],
                   uVar12,iVar13);
      if ((char)piVar3[2] != '\0') {
        iVar5 = piVar3[1] * 0x3c + *piVar3;
        if (piVar3[5] == 0) {
          if (iVar5 <= iVar10) {
            iVar5 = iVar5 + 0x5a0;
          }
LAB_0c23816c:
          if ((iVar5 != -1) && (iVar5 < iVar7)) {
            iVar7 = iVar5;
            cVar11 = (char)piVar3[2];
          }
        }
        else {
          for (iVar4 = iVar9; iVar4 <= iVar9 + 7; iVar4 = iVar4 + 1) {
            iVar6 = iVar4 % 7;
            if (iVar6 == 0) {
              iVar6 = 7;
            }
            if (((piVar3[5] >> (iVar6 - 1U & 0xff)) << 0x1f < 0) && (iVar10 < iVar5))
            goto LAB_0c23816c;
            iVar5 = iVar5 + 0x5a0;
          }
        }
      }
    }
    iVar8 = iVar8 + 1;
  } while( true );
}


