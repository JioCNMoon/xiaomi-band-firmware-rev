// FUN_0c2b0948 @ 0xc2b0948  (thumb)

void FUN_0c2b0948(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *unaff_r4;
  undefined1 *puVar5;
  byte *unaff_r6;
  int iVar6;
  int unaff_r7;
  int unaff_r11;
  
  iVar6 = *(int *)(*(int *)(unaff_r7 + 0x20) + (uint)*unaff_r6 * 4);
  iVar4 = *(int *)(param_1 + (uint)*unaff_r4 * 4);
  uVar3 = (uint)**(byte **)(unaff_r7 + 0x1c);
  iVar2 = *(int *)(unaff_r11 + (uint)*unaff_r4 * 4);
  puVar5 = *(undefined1 **)(unaff_r7 + 0x18);
  puVar5[1] = *(undefined1 *)
               (param_4 + uVar3 + *(int *)(*(int *)(unaff_r7 + 0x24) + (uint)*unaff_r6 * 4));
  puVar5[2] = *(undefined1 *)(param_4 + (iVar4 + iVar6 >> 0x10) + uVar3);
  uVar1 = *(undefined1 *)(iVar2 + param_4 + uVar3);
  *puVar5 = 0xff;
  puVar5[3] = uVar1;
  return;
}


