// FUN_0cb939ee @ 0xcb939ee  (thumb)

void FUN_0cb939ee(short *param_1,undefined4 param_2,undefined1 param_3)

{
  short sVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  *(undefined1 *)(param_1 + 3) = param_3;
  for (iVar4 = *(int *)*puRam2014fa64; (iVar4 != 0 && (*(short *)(iVar4 + 0x28) != *param_1));
      iVar4 = *(int *)(iVar4 + -4)) {
  }
  if ((char)param_1[5] != '\x01') {
    if ((char)param_1[5] != -0x7f) {
      puVar2 = (undefined2 *)FUN_0cbb5f3c(0x28);
      func_0x0cbbb510(puVar2,0,0x28);
      uVar5 = *(undefined4 *)(iVar4 + 0x20);
      *(undefined4 *)(puVar2 + 0xe) = *(undefined4 *)(iVar4 + 0x24);
      *(undefined4 *)(puVar2 + 0xc) = uVar5;
      sVar1 = param_1[5];
      *(undefined1 *)(puVar2 + 8) = 1;
      *puVar2 = 0x27;
      *(undefined4 *)(puVar2 + 0x10) = 0x101f2;
      puVar2[0x12] = 0xfa;
      *(undefined4 *)(puVar2 + 10) = 0xcb92be1;
      *(bool *)((int)puVar2 + 0x11) = (char)sVar1 == '\x02';
      FUN_0cb609a0(uRam2014f524,&UNK_0cb75941,&UNK_0cb60d7d,puVar2,1);
      return;
    }
    iVar3 = FUN_0cbb5f3c(0x48);
    func_0x0cbbb510(iVar3,0,0x48);
    uVar5 = *(undefined4 *)(iVar4 + 0x24);
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar4 + 0x20);
    *(undefined4 *)(iVar3 + 0x14) = uVar5;
    *(undefined2 *)(iVar3 + 2) = 0x1f;
    *(undefined4 *)(iVar3 + 0xc) = 0xcb92be1;
    *(undefined4 *)(iVar3 + 0x34) = 0x102a0;
    FUN_0cb609a0(uRam2014f524,&UNK_0cb75ba9,&UNK_0cb60d7d,iVar3,1);
    return;
  }
  *(undefined1 *)(param_1 + 6) = 1;
  uVar5 = FUN_0cb731e8(iVar4 + 0x20,0x4002);
  *(undefined4 *)(param_1 + 8) = uVar5;
  return;
}


