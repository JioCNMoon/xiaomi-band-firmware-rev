// FUN_0c30c2c4 @ 0xc30c2c4  (thumb)

int FUN_0c30c2c4(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  int unaff_r8;
  
  iVar1 = FUN_0c30ae50();
  iVar2 = FUN_0c30af20();
  if ((iVar2 == 0) && (*(int *)(unaff_r7 + 8) != 0)) {
LAB_0c30c2ea:
    uVar3 = 0xffffffec;
  }
  else {
    if (*(int *)(unaff_r7 + 4) != 0) {
      uVar3 = 0xffffffd8;
      goto LAB_0c30c2ee;
    }
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
      iVar4 = FUN_0c066608(uVar3,0x2c62b00f,2);
      if (iVar4 == 0) {
        uVar3 = 0xffffffea;
        goto LAB_0c30c2ee;
      }
      if (iVar1 != 0) {
        if (*(int *)(*(int *)(iVar1 + 8) + 0xe8) != 0) {
          uVar3 = 0xffffffe2;
          goto LAB_0c30c2ee;
        }
        if (unaff_r8 == 0) {
          if (*(int *)(iVar1 + 0x78) != 3) {
LAB_0c30c354:
            FUN_0c30abe4(iVar2,uVar3);
            iVar1 = FUN_0c30c148();
            if ((iVar1 == 0) && (unaff_r8 != 0)) {
              FUN_0c2ff1ae(0xffffffd9);
            }
            FUN_0c302580();
            return -(uint)(iVar1 == 0);
          }
          uVar3 = 0xffffffeb;
          goto LAB_0c30c2ee;
        }
        if (*(int *)(iVar1 + 0x78) == 3) {
          if (*(int *)(*(int *)(iVar1 + 8) + 0xda4) != iVar1) goto LAB_0c30c354;
          uVar3 = 0xfffffff0;
          goto LAB_0c30c2ee;
        }
        goto LAB_0c30c2ea;
      }
    }
    uVar3 = 0xfffffffe;
  }
LAB_0c30c2ee:
  FUN_0c2ff1ae(uVar3);
  FUN_0c302580();
  return -1;
}


