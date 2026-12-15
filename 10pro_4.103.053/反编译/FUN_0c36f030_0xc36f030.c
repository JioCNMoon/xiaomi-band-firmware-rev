// FUN_0c36f030 @ 0xc36f030  (thumb)

int FUN_0c36f030(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x91c);
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 2;
  } while ((undefined4 *)(param_1 + 0x111c) != puVar2);
  iVar1 = FUN_0ca45934(param_1 + 0xdc,0);
  return -iVar1;
}


