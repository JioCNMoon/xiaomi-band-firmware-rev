// FUN_0c6e7fc8 @ 0xc6e7fc8  (thumb)

void FUN_0c6e7fc8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 *puStack_3c;
  undefined *puStack_38;
  
  FUN_0c90efc4(1);
  iVar1 = FUN_0c8a2ff8(param_1,param_2,0);
  if (iVar1 == 0) {
    uVar4 = 0x2ccabcf4;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x68);
    if (iVar2 != 0) {
      uStack_54 = *(undefined4 *)(iVar1 + 0x18);
      uStack_58 = *(undefined4 *)(iVar1 + 0x24);
      uStack_50 = 0;
      uStack_4c = 0;
      if (*(char *)(iVar2 + 0x15) == '\x02') {
        if (*(int *)(iVar2 + 8) == 0) {
          uVar4 = 0x2cc74348;
          goto LAB_0c6e805a;
        }
        uStack_54 = *(undefined4 *)(*(int *)(iVar2 + 8) + 4);
      }
      else if (*(char *)(iVar2 + 0x15) == '\x01') {
        if (*(int *)(iVar2 + 4) == 0) {
          uVar4 = 0x2cc7433c;
          goto LAB_0c6e805a;
        }
        puVar3 = *(undefined4 **)(*(int *)(iVar2 + 4) + 4);
        if (puVar3 != (undefined4 *)0x0) {
          uStack_54 = *puVar3;
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc74368,0x2cc0608c,0x2cdd4350);
      }
      func_0x0c596e18(auStack_48,0,0x38);
      uStack_44 = 1;
      uStack_40 = 3;
      puStack_38 = &UNK_0c6e89bd;
      auStack_48[0] = 1;
      puStack_3c = &uStack_58;
      FUN_0c90ec30(auStack_48);
      return;
    }
    uVar4 = 0x2cc74358;
  }
LAB_0c6e805a:
  FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd4350,uVar4);
  return;
}


