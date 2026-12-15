// FUN_0c8a2fb0 @ 0xc8a2fb0  (thumb)

/* WARNING: Possible PIC construction at 0x0c8a2fc2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8a2fc6) */
/* WARNING: Removing unreachable block (ram,0x0c8a2fca) */
/* WARNING: Removing unreachable block (ram,0x0c8a2fce) */
/* WARNING: Removing unreachable block (ram,0x0c8a2fd6) */
/* WARNING: Removing unreachable block (ram,0x0c8a2fd2) */
/* WARNING: Removing unreachable block (ram,0x0c8a2fe8) */

undefined4 FUN_0c8a2fb0(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = func_0x0c595b18(0x200eb140);
  if (param_1 < uVar2) {
    uVar1 = (*(code *)0x1c0618b5)(0x200eb140);
    return uVar1;
  }
  return 0;
}


