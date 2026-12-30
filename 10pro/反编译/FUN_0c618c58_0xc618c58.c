// FUN_0c618c58 @ 0xc618c58  (thumb)

undefined4 FUN_0c618c58(void)

{
  undefined8 *puVar1;
  int unaff_r7;
  undefined8 uVar2;
  
  uVar2 = FUN_0c618a04();
  puVar1 = *(undefined8 **)(unaff_r7 + 0x30);
  *puVar1 = uVar2;
  *(undefined1 *)(puVar1 + 1) = 3;
  return 1;
}


