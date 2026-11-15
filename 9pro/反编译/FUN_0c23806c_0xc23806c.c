//  @ 0xc23806c  (thumb)

void FUN_0c23806c(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int in_r3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  undefined4 uVar11;
  int iVar12;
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
  uStack_60 = func_0x0c06b470(0);
  iVar7 = 0;
  func_0x0c0712d4(&uStack_60,&uStack_54);
  cVar10 = '\0';
  iVar12 = iStack_3c;
  func_0x0c06b0e8(6,0x2c6a52c2,0x2c6a5183,0x2c6a85bb,uStack_40,uStack_44,uStack_48,iStack_4c,
                  iStack_50,uStack_54,iStack_3c);
  iVar1 = iRam200cb8ec;
  iVar8 = iStack_3c;
  if (iStack_3c == 0) {
    iVar8 = 7;
  }
  iVar9 = iStack_4c * 0x3c + iStack_50;
  iVar6 = iVar9 + 0x2760;
  uVar11 = uStack_54;
  do {
    if (iVar1 <= iVar7) {
      if (cVar10 != '\0') {
        iStack_64 = iVar6 % 0x5a0;
      }
      func_0x0c3b466c(0x34,&iStack_64,1);
      return;
    }
    piVar2 = (int *)FUN_0c237528(iVar7);
    if (piVar2 != (int *)0x0) {
      func_0x0c06b0e8(6,0x2c6a52ee,0x2c6a5183,0x2c6a85bb,iVar7,(char)piVar2[2],piVar2[1],*piVar2,
                      piVar2[5],uVar11,iVar12);
      if ((char)piVar2[2] != '\0') {
        iVar4 = piVar2[1] * 0x3c + *piVar2;
        if (piVar2[5] == 0) {
          if (iVar4 <= iVar9) {
            iVar4 = iVar4 + 0x5a0;
          }
LAB_0c23816c:
          if ((iVar4 != -1) && (iVar4 < iVar6)) {
            iVar6 = iVar4;
            cVar10 = (char)piVar2[2];
          }
        }
        else {
          for (iVar3 = iVar8; iVar3 <= iVar8 + 7; iVar3 = iVar3 + 1) {
            iVar5 = iVar3 % 7;
            if (iVar5 == 0) {
              iVar5 = 7;
            }
            if (((piVar2[5] >> (iVar5 - 1U & 0xff)) << 0x1f < 0) && (iVar9 < iVar4))
            goto LAB_0c23816c;
            iVar4 = iVar4 + 0x5a0;
          }
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}


