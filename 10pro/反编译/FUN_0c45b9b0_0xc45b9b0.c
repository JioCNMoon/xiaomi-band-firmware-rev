// FUN_0c45b9b0 @ 0xc45b9b0  (thumb)

void FUN_0c45b9b0(int param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  
  iVar1 = FUN_0c459b60();
  if (((iVar1 != 1) && (**(char **)(param_1 + 8) != '\0')) &&
     (pbVar2 = (byte *)FUN_0c459990(2), *pbVar2 - 2 < 2)) {
    FUN_0c130d20(6,0x2cb9b060,0x2cb9886c,0x2cd20958,4,0);
    puVar3 = (undefined1 *)FUN_0c459990(2);
    *(undefined4 *)(puVar3 + 0x82) = 0;
    *puVar3 = 4;
    FUN_0c45b6b0(6);
    FUN_0c45d76c(0);
  }
  return;
}


