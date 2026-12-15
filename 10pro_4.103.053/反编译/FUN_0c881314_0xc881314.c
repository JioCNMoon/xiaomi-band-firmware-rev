// FUN_0c881314 @ 0xc881314  (thumb)

/* WARNING: Possible PIC construction at 0x0c8813b2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8813b6) */

void FUN_0c881314(undefined4 param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  
  cVar1 = func_0x0c596100(param_2,0,0x27);
  *(undefined4 *)(param_2 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x74) = 0x8000;
  *(undefined4 *)(param_2 + 0x80) = 0x8000;
  bVar2 = cVar1 == '\x01';
  *(undefined4 *)(param_2 + 0x4c) = 6;
  *(undefined4 *)(param_2 + 0x84) = 1000;
  *(undefined4 *)(param_2 + 0x5c) = 1;
  *(undefined1 *)(param_2 + 0x78) = 1;
  *(uint *)(param_2 + 0x88) = (uint)bVar2 * 0x43870000 + (uint)!bVar2 * 0x42b40000;
  *(undefined4 *)(param_2 + 0x8e) = 0x10101;
  *(bool *)(param_2 + 0x8c) = bVar2;
  *(undefined4 *)(param_2 + 0x7c) = 300;
  *(undefined4 *)(param_2 + 0x50) = 0x58;
  *(undefined1 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined2 *)(param_2 + 0xa4) = 0;
  *(undefined1 *)(param_2 + 0xa6) = 0;
  *(undefined4 *)(param_2 + 0x68) = 200;
  func_0x0c595f98(param_2 + 0xb8,0,4);
  *(byte *)(param_2 + 0xcc) = *(byte *)(param_2 + 0xcc) & 0xfe;
  *(undefined4 *)(param_2 + 0xd0) = 0;
  (*(code *)0x1c029345)(param_2,8);
  return;
}


