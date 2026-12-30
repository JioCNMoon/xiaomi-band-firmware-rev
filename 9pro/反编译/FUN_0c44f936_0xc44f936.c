// FUN_0c44f936 @ 0xc44f936  (thumb)

int FUN_0c44f936(int param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int iStack_1c;
  
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + 0x28) + 0xc) = 0;
  iVar3 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
  pcVar2 = *(code **)(iVar3 + 0x58);
  if (pcVar2 == (code *)0x0) {
    uVar4 = *(uint *)(param_1 + 8);
    if ((uVar4 & 3) == 2) {
      iVar1 = FUN_0c44f898(param_1,param_2,&iStack_1c);
      if (iVar1 == 0) {
        if ((uVar4 & 2) == 0) {
          iVar1 = 0x23;
        }
        else if ((iStack_1c < 0) || (*(int *)(param_1 + 0x1c) <= iStack_1c)) {
          iVar1 = 6;
        }
        else {
          pcVar2 = *(code **)(iVar3 + 0x5c);
          if (pcVar2 == (code *)0x0) {
            FUN_0c0b57f8(param_1);
          }
          else {
            iVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x58));
          }
        }
      }
    }
    else {
      FUN_0c0b5896();
      iVar1 = 0;
    }
  }
  else {
    iVar1 = (*pcVar2)(*(undefined4 *)(param_1 + 0x58));
  }
  return iVar1;
}


