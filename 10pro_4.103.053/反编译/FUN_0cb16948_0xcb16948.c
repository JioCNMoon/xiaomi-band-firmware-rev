// FUN_0cb16948 @ 0xcb16948  (thumb)

/* WARNING: Possible PIC construction at 0x0cb16982: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0cb1699a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cb16986) */
/* WARNING: Removing unreachable block (ram,0x0cb1699e) */
/* WARNING: Removing unreachable block (ram,0x0cb15c24) */
/* WARNING: Removing unreachable block (ram,0x0cb158cc) */

void FUN_0cb16948(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  
  *puRam201492e0 = 0;
  puVar1 = puRam201492e0;
  puRam201492e0[1] = 0;
  puVar1[2] = 0;
  puVar1[0xca] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  *(undefined2 *)(puVar1 + 5) = 0;
  *(undefined2 *)((int)puVar1 + 0x1f6) = 0;
  *(undefined2 *)(puVar1 + 0x7e) = 0;
  *(undefined2 *)(puVar1 + 0xb1) = 0;
  *(undefined1 *)((int)puVar1 + 0x2c6) = 0;
  *(undefined1 *)((int)puVar1 + 0x326) = 0;
  (*(code *)0x2767f5)((int)puVar1 + 0x16,0,0x1e0,0,in_r3);
  return;
}


