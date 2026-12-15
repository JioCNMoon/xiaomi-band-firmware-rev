// FUN_0cb334a0 @ 0xcb334a0  (thumb)

void FUN_0cb334a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  iVar1 = FUN_0cb326a2(puVar2,param_2,param_1 + 0x58);
  if (iVar1 == 0) {
    (*(code *)puVar2[1])(*puVar2,4,0x2ce98f50,0x2cd19dd4,*(undefined4 *)(param_2 + 4));
    *(undefined1 *)(param_1 + 0x54) = 1;
  }
  return;
}


