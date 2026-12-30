// FUN_0c5eb004 @ 0xc5eb004  (thumb)

void FUN_0c5eb004(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_0c5e14b0();
  if (iVar1 == 5) {
    iVar1 = *param_1;
    if (0 < iVar1) {
      iVar5 = 0;
      do {
        iVar3 = param_1[1] + iVar5 * 0x28;
        if ((((*(int *)(iVar3 + 0x20) == 200) && (*(int *)(param_1[1] + iVar5 * 0x28) == 0xe)) &&
            (*(int *)(iVar3 + 4) == 1)) && (*(int *)(iVar3 + 8) == 0xf)) {
          uVar2 = FUN_0c67e40c(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
          FUN_0c130d20(6,0x2cbf8e68,0x2cbf71b0,0x2cd439d0,uVar2);
          uVar4 = 0x2cb9b73c;
          uRam2012451c = (undefined1)uVar2;
          if ((uVar2 & 0xff) == 0) {
            uVar4 = 0x2cbfa204;
          }
          func_0x0c4c7fa0(uRam20124510,uVar4);
          FUN_0c99fae0(uRam2012450c,uRam2012451c);
          iVar1 = *param_1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
  }
  else {
    FUN_0c130d20(4,0x2cbfa1c8,0x2cbf71b0,0x2cd439d0);
  }
  return;
}


