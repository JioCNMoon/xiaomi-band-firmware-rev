// FUN_0c6d28a4 @ 0xc6d28a4  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d28e0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d28e4) */
/* WARNING: Removing unreachable block (ram,0x0c6d2942) */
/* WARNING: Removing unreachable block (ram,0x0c6d29b8) */
/* WARNING: Removing unreachable block (ram,0x0c6d294c) */
/* WARNING: Removing unreachable block (ram,0x0c6d2902) */
/* WARNING: Removing unreachable block (ram,0x0c6d29c6) */
/* WARNING: Removing unreachable block (ram,0x0c6d29ce) */
/* WARNING: Removing unreachable block (ram,0x0c6d2914) */
/* WARNING: Removing unreachable block (ram,0x0c6d291a) */
/* WARNING: Removing unreachable block (ram,0x0c6d2924) */
/* WARNING: Removing unreachable block (ram,0x0c6d2920) */
/* WARNING: Removing unreachable block (ram,0x0c6d2954) */
/* WARNING: Removing unreachable block (ram,0x0c6d295e) */
/* WARNING: Removing unreachable block (ram,0x0c6d293c) */
/* WARNING: Removing unreachable block (ram,0x0c6d2962) */
/* WARNING: Removing unreachable block (ram,0x0c6d2982) */
/* WARNING: Removing unreachable block (ram,0x0c6d298a) */
/* WARNING: Removing unreachable block (ram,0x0c6d29d6) */
/* WARNING: Removing unreachable block (ram,0x0c6d29f4) */
/* WARNING: Removing unreachable block (ram,0x0c6d29a6) */
/* WARNING: Removing unreachable block (ram,0x0c6d29fa) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a0e) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a12) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a18) */
/* WARNING: Removing unreachable block (ram,0x0c6d2aba) */
/* WARNING: Removing unreachable block (ram,0x0c6d2abc) */
/* WARNING: Removing unreachable block (ram,0x0c6d2ae8) */
/* WARNING: Removing unreachable block (ram,0x0c6d2af6) */
/* WARNING: Removing unreachable block (ram,0x0c6d2ad2) */
/* WARNING: Removing unreachable block (ram,0x0c6d2ae6) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a1c) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a52) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a2a) */
/* WARNING: Removing unreachable block (ram,0x0c6d2aaa) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a3e) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a64) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a40) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a6a) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a6e) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a74) */
/* WARNING: Removing unreachable block (ram,0x0c6d2a96) */
/* WARNING: Removing unreachable block (ram,0x0c6d2aa2) */
/* WARNING: Removing unreachable block (ram,0x0c6d29b2) */

void FUN_0c6d28a4(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    uVar2 = 800;
    piVar1 = param_1 + 0x59;
  }
  else {
    piVar1 = param_1 + 0x62;
    uVar2 = 0x2c;
    param_1[0x5c] = 0;
    param_1[0x5d] = 0;
    param_1[0x5e] = 0;
    param_1[0x5f] = 0;
    param_1[0x60] = 0;
    *(undefined2 *)(param_1 + 0x61) = 0;
  }
  (*(code *)0x2767f5)(piVar1,0,uVar2);
  return;
}


