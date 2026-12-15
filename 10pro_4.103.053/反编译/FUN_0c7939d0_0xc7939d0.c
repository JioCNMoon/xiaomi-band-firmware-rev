// FUN_0c7939d0 @ 0xc7939d0  (thumb)

void FUN_0c7939d0(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint auStack_38 [3];
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  int iStack_24;
  
  iVar3 = *(int *)(param_1 + 0x68);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc956c4,0x2cc946f0,0x2cde1224);
  }
  else if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc946f0,0x2cde1224);
  }
  else {
    (**(code **)(iVar3 + 0x1c))(auStack_38,iVar3,4,0);
    uVar2 = *(uint *)(param_2 + 0xc0);
    if ((uVar2 == (auStack_38[0] & 0xff)) && (uVar2 != 0)) {
      iStack_24 = param_2 + 8;
      auStack_2c[0] = (undefined1)uVar2;
      uStack_28 = 1;
      if (uVar2 == 1) {
        (**(code **)(iVar3 + 0x1c))(auStack_38,iVar3,0x22,auStack_2c);
        if (((auStack_38[0] != 0) && (iVar3 = *(int *)(param_2 + 0x18), iVar3 != 0)) &&
           (*(int *)(param_2 + 0x30) == *(int *)(iVar3 + 4))) {
          bVar1 = *(int *)(param_2 + 0x38) == *(int *)(iVar3 + 0xc);
          goto SUB_0c596508;
        }
      }
      else {
        uStack_28 = 2;
        (**(code **)(iVar3 + 0x1c))(auStack_38,iVar3,0x22,auStack_2c);
        if (((auStack_38[0] != 0) &&
            (iVar3 = *(int *)(param_2 + 0x18), *(int *)(param_2 + 0x30) == *(int *)(iVar3 + 0x44)))
           && ((*(int *)(param_2 + 0x38) == *(int *)(iVar3 + 0x4c) &&
               (*(int *)(param_2 + 0x80) == *(int *)(iVar3 + 4))))) {
          bVar1 = *(int *)(param_2 + 0x88) == *(int *)(iVar3 + 0xc);
          goto SUB_0c596508;
        }
      }
    }
  }
  bVar1 = false;
SUB_0c596508:
  (*(code *)0x1c065829)(param_1 + 0x6c,bVar1);
  return;
}


