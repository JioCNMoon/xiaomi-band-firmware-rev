// FUN_0c726ab0 @ 0xc726ab0  (thumb)

/* WARNING: Possible PIC construction at 0x0c72695a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c726970: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c726980: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c726a3e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7269ca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7269aa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7269ce) */
/* WARNING: Removing unreachable block (ram,0x0c726a58) */
/* WARNING: Removing unreachable block (ram,0x0c726a74) */
/* WARNING: Removing unreachable block (ram,0x0c726a62) */
/* WARNING: Removing unreachable block (ram,0x0c7269e2) */
/* WARNING: Removing unreachable block (ram,0x0c726a42) */
/* WARNING: Removing unreachable block (ram,0x0c726984) */
/* WARNING: Removing unreachable block (ram,0x0c726a3e) */
/* WARNING: Removing unreachable block (ram,0x0c72698e) */
/* WARNING: Removing unreachable block (ram,0x0c726a4c) */
/* WARNING: Removing unreachable block (ram,0x0c72699c) */
/* WARNING: Removing unreachable block (ram,0x0c726974) */
/* WARNING: Removing unreachable block (ram,0x0c72695e) */
/* WARNING: Removing unreachable block (ram,0x0c7269ae) */
/* WARNING: Removing unreachable block (ram,0x0c726970) */
/* WARNING: Removing unreachable block (ram,0x0c7269c0) */

void FUN_0c726ab0(void)

{
  int iVar1;
  
  iVar1 = func_0x0c597408();
  *(undefined4 *)(iVar1 + 0x4c) = 2;
  if (*(int *)(iVar1 + 0x4c) != 1) {
    (*(code *)0x1c029299)(*(undefined4 *)(iVar1 + 0x10),1);
    return;
  }
  (*(code *)0x1c029345)(*(undefined4 *)(iVar1 + 0x10),1);
  return;
}


