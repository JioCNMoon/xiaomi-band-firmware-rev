// FUN_0c780088 @ 0xc780088  (thumb)

void FUN_0c780088(int param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)ctrl_data_init(8);
  *piVar1 = param_1;
  puVar2 = (undefined4 *)FUN_0c72ac14(0xc);
  FUN_0c72ac34(param_1 + 8,puVar2);
  piVar1[1] = (int)puVar2;
  uVar3 = uRam2013c48c;
  *(undefined1 *)(puVar2 + 2) = param_3;
  puVar2[1] = param_2;
  uVar3 = FUN_0c72b270(uVar3,20000,1,&UNK_0c83ef3d,piVar1,0x2cc83eb0,1);
  *puVar2 = uVar3;
  return;
}


