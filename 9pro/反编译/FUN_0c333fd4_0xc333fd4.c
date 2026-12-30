// FUN_0c333fd4 @ 0xc333fd4  (thumb)

void FUN_0c333fd4(int param_1,undefined4 param_2,uint param_3)

{
  ushort *puVar1;
  int *piVar2;
  ushort uVar3;
  bool bVar4;
  
  if ((*(char *)(param_1 + 0xf) == '\x04') == param_3) {
    puVar1 = (ushort *)FUN_0c30e73e(0x10);
    *(undefined **)(puVar1 + 4) = &UNK_0c3b2949;
    piVar2 = (int *)FUN_0c318c10(0,param_2);
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(ushort *)(*piVar2 + 0x26);
    }
    puVar1[6] = uVar3;
    *(undefined1 *)(puVar1 + 7) = 2;
    *(undefined1 *)(puVar1 + 2) = 4;
    *puVar1 = (ushort)(*(byte *)(param_1 + 0xe) >> 1);
    uVar3 = (ushort)*(byte *)(param_1 + 0xf);
    bVar4 = uVar3 != 2;
    if (bVar4) {
      uVar3 = puVar1[1] | 0x20;
    }
    if (bVar4) {
      puVar1[1] = uVar3;
    }
    if (param_3 == 1) {
      FUN_0c30ef08(uRam200d4e84,&UNK_0c392c1d,&UNK_0c392c1d,puVar1,2);
    }
    else {
      FUN_0c310404(puVar1);
      *(undefined1 *)(param_1 + 0xf) = 4;
    }
  }
  return;
}


