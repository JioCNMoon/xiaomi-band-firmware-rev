// FUN_0c348b80 @ 0xc348b80  (thumb)

int FUN_0c348b80(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar1 = FUN_0c367338(3);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cbfa6a8,0x2cd9f8a4);
    }
  }
  else {
    iVar1 = FUN_0ca58054(0x1d4);
    if (iVar1 == 0) {
      iVar1 = FUN_0c367338(3);
      if (iVar1 != 0) {
        FUN_0ca4ef40(3,0,0x2cbfa6c4,0x2cd9f8a4);
      }
    }
    else {
      *(undefined1 *)(iVar1 + 0x1c9) = 0;
      iVar2 = FUN_0c27ec14(param_1,iVar1);
      if (iVar2 == 0) {
        *(byte *)(iVar1 + 0x1c9) = *(byte *)(iVar1 + 0x1c9) | 1;
        piVar3 = (int *)FUN_0ca58054(0x38);
        if (piVar3 != (int *)0x0) {
          piVar3[0xc] = param_3;
          piVar3[0xd] = param_4;
          *piVar3 = iVar1;
          FUN_0c27ef30(piVar3,iVar1,param_2,0xc3486c1);
          iVar2 = FUN_0c367338(7);
          if (iVar2 == 0) {
            return iVar1;
          }
          FUN_0ca4ef40(7,0,0x2cbfa72c,0x2cd9f8a4,iVar1);
          return iVar1;
        }
        iVar2 = FUN_0c367338(3);
        if (iVar2 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfa70c,0x2cd9f8a4);
        }
      }
      else {
        iVar4 = FUN_0c367338(3);
        if (iVar4 != 0) {
          uVar5 = FUN_0c27b2fc(iVar2);
          FUN_0ca4ef40(3,0,0x2cbfa6e0,0x2cd9f8a4,uVar5);
        }
      }
      FUN_0ca57f88(iVar1);
    }
  }
  return 0;
}


