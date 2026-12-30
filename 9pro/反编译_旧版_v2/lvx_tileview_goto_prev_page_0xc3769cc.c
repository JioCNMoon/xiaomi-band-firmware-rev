// lvx_tileview_goto_prev_page @ 0xc3769cc  (thumb)

void lvx_tileview_goto_prev_page(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *unaff_r6;
  int in_r12;
  int in_lr;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar5;
  undefined4 *in_stack_0000000c;
  
  if (!in_CY || in_ZR) {
    if (in_CY == false) {
      param_4 = param_2 * 0xc + in_r12;
    }
    if (in_CY == false) {
      *(int *)(param_1 + 4) = param_4;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    uVar4 = param_2 - param_3;
    if ((uint)(in_lr * (iVar1 - (int)unaff_r6 >> 2)) < uVar4) {
      if (0x15555555 < param_2) {
        in_lr = 0xc376a23;
        uVar5 = func_0x0c064b80();
        param_2 = (uint)((ulonglong)uVar5 >> 0x20);
        iVar1 = (int)uVar5;
      }
      if ((uint)(iVar1 - in_r12) < 0x7fffffed) {
        uVar2 = in_lr * (iVar1 - in_r12 >> 2) * 2;
        if (param_2 < uVar2) {
          param_2 = uVar2;
        }
      }
      else {
        param_2 = 0x15555555;
      }
      func_0x0c187e34(&stack0x00000004,param_2);
      for (puVar3 = in_stack_0000000c; in_stack_0000000c + uVar4 * 3 != puVar3; puVar3 = puVar3 + 3)
      {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
          puVar3[1] = 0;
          *(undefined1 *)(puVar3 + 2) = 0;
        }
      }
      in_stack_0000000c = in_stack_0000000c + ((uVar4 * 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
      func_0x0c187582(param_1,&stack0x00000004);
      func_0x0c34d42e(&stack0x00000004);
    }
    else {
      for (puVar3 = unaff_r6; unaff_r6 + uVar4 * 3 != puVar3; puVar3 = puVar3 + 3) {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = 0;
          puVar3[1] = 0;
          *(undefined1 *)(puVar3 + 2) = 0;
        }
      }
      *(undefined4 **)(param_1 + 4) = unaff_r6 + ((uVar4 * 0xc >> 2) * 0x2aaaaaab & 0x3fffffff) * 3;
    }
  }
  return;
}


