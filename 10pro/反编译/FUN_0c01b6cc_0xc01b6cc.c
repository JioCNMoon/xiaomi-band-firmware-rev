// FUN_0c01b6cc @ 0xc01b6cc  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c01b70c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c01b710) */

void FUN_0c01b6cc(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  func_0x0c029464(*(undefined4 *)(param_1 + 600));
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  func_0x0c02940c(param_1 + 0x60,0,0xa0);
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  func_0x0c02940c(param_1 + 0x26,0,5);
  puVar1 = *(undefined4 **)(param_1 + 0x21c);
  *(undefined2 *)(param_1 + 0x2c) = 0xfc18;
  *puVar1 = 0;
  *(undefined2 *)(puVar1 + 1) = 0;
  *(undefined1 *)((int)puVar1 + 10) = 0;
  uVar2 = (uint)(*(ushort *)((int)puVar1 + 6) >> 3);
  uVar3 = 0;
  if ((*(ushort *)((int)puVar1 + 6) & 7) != 0) {
    uVar2 = uVar2 + 1;
  }
  for (; (uVar3 & 0xffff) < uVar2; uVar3 = uVar3 + 1) {
    *(undefined1 *)(puVar1[3] + uVar3) = 0;
  }
  return;
}


