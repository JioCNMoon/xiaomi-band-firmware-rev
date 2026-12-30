// FUN_0c14940a @ 0xc14940a  (thumb)

undefined4 FUN_0c14940a(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if (in_stack_00000000 - 1 < 4) {
    iVar1 = iRam200b24d4;
    if ((in_stack_00000000 - 3 < 2) && (in_stack_00000008 != 0)) {
      iVar1 = FUN_0c145910();
    }
    if (iVar1 == 0) {
      uVar3 = 3;
    }
    else {
      if (in_stack_00000004 != 0) {
        if ((in_stack_00000000 & 0xfffffffd) == 1) {
          FUN_0c130ab8(iVar1 + 0xc4,in_stack_00000004,0x20);
          *(undefined1 *)(iVar1 + 0xe3) = 0;
        }
        else {
          FUN_0c130ab8(in_stack_00000004,iVar1 + 0xc4,0x20);
          *(undefined1 *)(in_stack_00000004 + 0x1e) = 0;
        }
        return 0;
      }
      uVar3 = 0xe;
    }
  }
  else {
    uVar3 = 0x16;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = uVar3;
  return 0xffffffff;
}


