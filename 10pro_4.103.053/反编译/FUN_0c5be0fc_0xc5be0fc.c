// FUN_0c5be0fc @ 0xc5be0fc  (thumb)

void FUN_0c5be0fc(int param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  cVar2 = *(char *)(param_1 + 0x59);
  iVar3 = FUN_0c5a2048();
  uVar4 = (uint)*(ushort *)(iVar3 + 4);
  if (((2 < uVar4 - 0x2c4) && (uVar4 != 0xd0)) && (cVar2 != '\x01')) {
    pcVar1 = (char *)(param_1 + 0x58);
    cVar2 = *pcVar1;
    FUN_0c5bd520(pcVar1,param_2);
    FUN_0c5bdf00(param_1,0,param_1 + 0x70);
    FUN_0c5bdf00(param_1,2,param_1 + 0x70);
    if (*(char *)(param_1 + 0x78) == '\x01') {
      *(undefined4 *)(param_1 + 0x54) = 0;
    }
    *(int *)(param_1 + 0x1a8) = *(int *)(param_1 + 0x1a8) + 1;
    FUN_0ca4ef40(6,0,0x2cc39668,0x2cc39260);
    FUN_0c5bdd84(param_1);
    if (cVar2 != *(char *)(param_1 + 0x58)) {
      uStack_20 = *(undefined4 *)(param_1 + 0x1a8);
      FUN_0ca4ef40(6,0,0x2cc39608,0x2cc39260,*(undefined4 *)(param_1 + 0x5c),cVar2,
                   *(char *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x1a4));
      FUN_0c5bd1cc(pcVar1);
      if ((int)(uint)(*(int *)(param_1 + 0x198) == 0) <= *(int *)(param_1 + 0x19c)) {
        *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + 1;
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc39648,0x2cc39260,cVar2,uVar4);
  FUN_0ca4ef40(6,0,0x2cc3943c,0x2cc39260);
  *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xfffffffd;
  uStack_20 = 0x2cdbc30c;
  uStack_1c = 0;
  (**(code **)(**(int **)(param_1 + 4) + 0x18))(*(int **)(param_1 + 4),param_1,&uStack_20,0,1);
  return;
}


