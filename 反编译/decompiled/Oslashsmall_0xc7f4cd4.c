/* Oslashsmall @ 0xc7f4cd4 */

undefined8 Oslashsmall(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(char *)(unaff_r7 + 7) = (char)unaff_r6;
  func_0x0c7d6cf8();
  puVar2 = (undefined1 *)func_0x0c6896b8(8);
  if (puVar2 != (undefined1 *)0x0) {
    *(undefined4 *)(puVar2 + 4) = unaff_r6;
  }
  uVar1 = *(undefined1 *)(unaff_r7 + 7);
  *puVar2 = 3;
  puVar2[4] = uVar1;
  iVar3 = (**(code **)(*unaff_r5 + 0xac))();
  func_0x0c6888b8(puVar2,8);
  if (iVar3 != 0) {
    return 0x100000000;
  }
  return 0x100000001;
}

