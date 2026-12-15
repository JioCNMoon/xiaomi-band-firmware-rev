// FUN_0c633458 @ 0xc633458  (thumb)

/* WARNING: Possible PIC construction at 0x0c6334b0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6334b4) */
/* WARNING: Removing unreachable block (ram,0x0c62f444) */
/* WARNING: Removing unreachable block (ram,0x0c62f552) */
/* WARNING: Removing unreachable block (ram,0x0c62f454) */
/* WARNING: Removing unreachable block (ram,0x0c62f53a) */
/* WARNING: Removing unreachable block (ram,0x0c62f54a) */
/* WARNING: Removing unreachable block (ram,0x0c62f45a) */
/* WARNING: Removing unreachable block (ram,0x0c62f484) */
/* WARNING: Removing unreachable block (ram,0x0c62f48c) */
/* WARNING: Removing unreachable block (ram,0x0c62f4aa) */
/* WARNING: Removing unreachable block (ram,0x0c62f490) */
/* WARNING: Removing unreachable block (ram,0x0c62f502) */
/* WARNING: Removing unreachable block (ram,0x0c62f4b0) */
/* WARNING: Removing unreachable block (ram,0x0c62f48e) */
/* WARNING: Removing unreachable block (ram,0x0c62f528) */
/* WARNING: Removing unreachable block (ram,0x0c62f4c0) */

void FUN_0c633458(void)

{
  undefined4 *puVar1;
  
  FUN_0ca4ef40(6,0,0x2cc5016c,0x2cc4e0d8);
  if (iRam20106730 == 0) {
    FUN_0ca4ef40(3,0,0x2cc50058,0x2cc4e0d8);
  }
  else {
    puVar1 = (undefined4 *)
             (**(code **)(*(int *)(iRam20106730 + 0xc) + 0x7c))(*(int *)(iRam20106730 + 0xc),0,0);
    if (puVar1 != (undefined4 *)0x0) {
      func_0x0c596428(*puVar1);
      (*(code *)0x1c065685)(puVar1);
      return;
    }
  }
  return;
}


