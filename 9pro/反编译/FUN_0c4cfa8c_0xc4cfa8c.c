//  @ 0xc4cfa8c  (thumb)

/* WARNING: Possible PIC construction at 0x0c4cfaaa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cfab6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4cfb3c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4cfaba) */
/* WARNING: Removing unreachable block (ram,0x0c4cfaae) */
/* WARNING: Removing unreachable block (ram,0x0c4cfb40) */

uint FUN_0c4cfa8c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined8 uVar5;
  
  uVar1 = func_0x0c4cd4ac();
  if (uVar1 != 0) {
    if (param_2 == 0) {
      iVar4 = uVar1 + 0x330;
      FUN_0c4c72f4(iVar4,3);
      if (*(int *)(uVar1 + 0x358) != 0) {
        func_0x0c0e0aa0();
        *(undefined4 *)(uVar1 + 0x358) = 0;
      }
      if (*(int *)(uVar1 + 0x35c) != 0) {
        func_0x0c0e0aa0();
        param_4 = 0;
        *(undefined4 *)(uVar1 + 0x35c) = 0;
      }
      if (*(int *)(uVar1 + 0x360) != 0) {
        func_0x0c0e0aa0();
        param_4 = 0;
        *(undefined4 *)(uVar1 + 0x360) = 0;
      }
      if (*(int *)(uVar1 + 0x364) != 0) {
        func_0x0c0e0aa0();
        param_4 = 0;
        *(undefined4 *)(uVar1 + 0x364) = 0;
      }
      FUN_0c4c7314(iVar4,1);
      FUN_0c4c72bc(iVar4);
      FUN_0c4c7188(iVar4,0);
      uVar5 = FUN_0c4ca1c8(0x2c7b351c);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar1 = (uint)uVar5;
      if (2 < uVar1) {
        uVar2 = 0x2c7b3550;
        goto SUB_0c0ec318;
      }
    }
    else if (param_2 < 0) {
      uVar5 = FUN_0c4ca1c8(0x2c7b351c);
      uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 == 0) {
        uVar1 = func_0x0c3b75b8(0x2c75a10d,0x2c7afab4);
        if (uVar1 != 0) {
          func_0x0c06b0e8(3,0x2c641a63,0x2c640109,0x2c645e9b,0x2c7afab4);
          uVar1 = 2;
        }
        return uVar1;
      }
      uVar2 = 0x2c7b3570;
      in_lr = 0xc4cfb41;
      register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
SUB_0c0ec318:
      *(undefined4 *)((int)register0x00000054 + -4) = param_4;
      *(undefined4 *)((int)register0x00000054 + -8) = param_3;
      *(undefined4 *)((int)register0x00000054 + -0xc) = uVar3;
      *(undefined4 *)((int)register0x00000054 + -0x10) = uVar2;
      *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
      *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
      *(undefined1 **)((int)register0x00000054 + -0x1c) =
           (undefined1 *)((int)register0x00000054 + -0xc);
      uVar1 = func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
      return uVar1;
    }
  }
  return uVar1;
}


