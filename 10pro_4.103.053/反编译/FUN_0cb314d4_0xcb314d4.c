// FUN_0cb314d4 @ 0xcb314d4  (thumb)

uint FUN_0cb314d4(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  uVar4 = *(undefined4 *)*param_1;
  pcVar3 = (code *)((undefined4 *)*param_1)[1];
  puVar5 = param_2;
  (*pcVar3)(uVar4,1,0x2ce98a84,0x2cd1983c,param_1,param_2);
  uVar2 = (uint)*(byte *)(param_1 + 0x1e);
  (*pcVar3)(uVar4,0,0x2ce98a84,0x2cd19864,uVar2);
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)(uVar2 * 4 + 0x2ce98acc);
    *param_2 = uVar1;
    (*pcVar3)(uVar4,0,0x2ce98a84,0x2cd19874,uVar1,puVar5);
  }
  if (uVar2 != 0) {
    uVar2 = 0xffffd8f0 - uVar2;
  }
  (*pcVar3)(uVar4,1,0x2ce98a84,0x2cd1988c,param_1,param_2,uVar2);
  return uVar2;
}


