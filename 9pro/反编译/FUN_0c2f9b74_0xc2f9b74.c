// FUN_0c2f9b74 @ 0xc2f9b74  (thumb)

uint FUN_0c2f9b74(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar1 = param_1;
  if (iVar3 == 0) {
    iVar1 = FUN_0c064b8a(0x2c6f041c,0x212,0);
  }
  if (*(char *)(iVar3 + 8) == '\x01') {
    uVar4 = *(undefined4 *)(iVar1 + 8);
    uVar5 = *(undefined4 *)(iVar1 + 0xc);
    func_0x0c4349c0(&iStack_48,0,0x28);
    iStack_48 = iVar3 + 9;
    uStack_40 = 0x3a;
    uStack_44 = param_2;
    uStack_3c = param_3;
    uStack_38 = param_3;
    uStack_30 = uVar4;
    uStack_2c = uVar5;
    FUN_0c2f76f4(&UNK_0c37d4a5,&iStack_48);
    if (0 < (int)uStack_34) {
      uVar2 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar2 + uStack_34;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uStack_34 >> 0x1f) + (uint)CARRY4(uVar2,uStack_34);
    }
  }
  else {
    uStack_34 = 0xffffffea;
  }
  return uStack_34;
}


