// FUN_0c4a7314 @ 0xc4a7314  (thumb)

/* WARNING: Instruction at (ram,0x0c4a73c8) overlaps instruction at (ram,0x0c4a73c6)
    */

void FUN_0c4a7314(undefined4 param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r11;
  undefined1 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined1 auStack_18 [8];
  int iStack_10;
  
  *(char *)(param_4 + 0x11) = (char)unaff_r5;
  *(undefined1 *)((int)unaff_r4 + 0x12) = param_2;
  iVar1 = 0x10;
  bVar6 = false;
  if (SCARRY4(unaff_r7,100)) {
    coprocessor_store(8,in_cr2,unaff_r11 + 4);
    puVar5 = (undefined4 *)register0x00000054;
code_r0x0c4a7380:
    puVar4 = (undefined1 *)puVar5;
    if (bVar6) {
LAB_0c4a73f2:
      isArray(*(undefined4 *)(*unaff_r4 + 0x10),iVar1);
      FUN_0c409234(*(undefined4 *)(*unaff_r4 + 0x10));
      goto LAB_0c4a738e;
    }
  }
  else {
    *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_3 * 2);
    if (SBORROW4(param_3,0xb9)) {
      coprocessor_load(6,in_cr4,param_4 + 0x2f4);
      return;
    }
    puVar5 = (undefined4 *)auStack_18;
    puVar4 = auStack_18;
    iStack_10 = param_3;
    iVar1 = FUN_0c9dcf28();
    if (iVar1 == 0) {
      iVar1 = FUN_0c31ae94(0x2cb87bfc,0);
      if (iVar1 == 1) {
        isArray(*(undefined4 *)(iRam201130fc + 0xc),1);
        FUN_0c409234(*(undefined4 *)(iRam201130fc + 0xc));
      }
      else {
        iVar1 = FUN_0c31ae94(0x2cb87bfc,0);
        if (iVar1 == 0) {
          isArray(*(undefined4 *)(iRam201130fc + 0xc),0);
        }
      }
      unaff_r4 = (int *)0x201130fc;
      unaff_r5 = 0x201130ec;
      func_0x0c4c9490(*(undefined4 *)(iRam201130fc + 4),uRam201130ec);
      iVar1 = FUN_0c31ae94(0x2cb87c34,1);
      bVar6 = iVar1 == 1;
      puVar5 = (undefined4 *)auStack_18;
      goto code_r0x0c4a7380;
    }
    unaff_r4 = (int *)0x201130fc;
    unaff_r5 = 0x201130ec;
    isArray(*(undefined4 *)(iRam201130fc + 0xc),0);
    func_0x0c4c9490(*(undefined4 *)(iRam201130fc + 4),uRam201130f4);
    iVar1 = FUN_0c31ae94(0x2cb87c34,1);
    if (iVar1 == 1) goto LAB_0c4a73f2;
  }
  iVar1 = FUN_0c31ae94(0x2cb87c34,1);
  puVar5 = (undefined4 *)puVar4;
  if (iVar1 == 0) {
    isArray(*(undefined4 *)(*unaff_r4 + 0x10),0);
  }
LAB_0c4a738e:
  func_0x0c4c9490(*(undefined4 *)(*unaff_r4 + 8),*(undefined4 *)(unaff_r5 + 4));
  uVar3 = *(undefined4 *)(*unaff_r4 + 0xc);
  uVar2 = *(undefined4 *)(*unaff_r4 + 4);
  *puVar5 = 8;
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 4);
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x10);
  *puVar5 = 8;
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x10);
  uVar2 = *(undefined4 *)(*unaff_r4 + 8);
  *puVar5 = 8;
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0);
  return;
}


