// FUN_0c6b85c0 @ 0xc6b85c0  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b85fa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b8612: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b85fe) */
/* WARNING: Removing unreachable block (ram,0x0c6b8616) */
/* WARNING: Removing unreachable block (ram,0x0c6b789c) */
/* WARNING: Removing unreachable block (ram,0x0c6b7544) */

void FUN_0c6b85c0(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  
  *puRam2012cb00 = 0;
  puVar1 = puRam2012cb00;
  puRam2012cb00[1] = 0;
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
  (*(code *)0x27676d)((int)puVar1 + 0x16,0,0x1e0,0,in_r3);
  return;
}


