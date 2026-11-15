//  @ 0xc4c8320  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c840e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c8412) */

void FUN_0c4c8320(int *param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint unaff_r7;
  undefined4 in_lr;
  undefined4 *apuStack_20 [2];
  
  if (param_1 != (int *)0x0) {
    func_0x0c0ec354(param_1[1]);
    piVar7 = (int *)((int *)param_1[3])[1];
    if ((int *)param_1[3] != piVar7) {
      iVar4 = *piVar7;
      *(int *)piVar7[1] = iVar4;
      *(int *)(iVar4 + 4) = piVar7[1];
      *piVar7 = 0;
      piVar7[1] = 0;
      func_0x0c0ec37c(param_1[1]);
      uVar5 = (uint)*(byte *)(piVar7 + 2);
      if ((uVar5 < 2) || (uVar5 == 4)) {
        uVar6 = 0xffc;
      }
      else {
        uVar6 = 0xffa;
        if (1 < uVar5 - 2) {
          uVar6 = 0x1000;
        }
      }
      uVar5 = piVar7[7] + piVar7[4] + 4 + piVar7[6];
      param_4 = uVar5 / uVar6;
      if (uVar5 != uVar6 * param_4) {
        param_4 = param_4 + 1;
      }
      puVar1 = (undefined4 *)func_0x0c0e0aaa(1,0x24);
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      puVar3 = puVar1;
      if (puVar1 == puRam200ee41c) {
        puVar3 = (undefined4 *)func_0x0c0e0aaa(1,0x24);
        func_0x0c0e0aa0(puVar1);
      }
      *(undefined2 *)((int)puVar3 + 0xe) = 1;
      puVar3[5] = 0xffffffff;
      *(undefined2 *)(puVar3 + 4) = 1;
      puVar3[2] = param_1;
      puVar3[7] = piVar7;
      *(short *)(puVar3 + 3) = (short)param_4;
      puRam200ee41c = puVar3;
      uVar2 = func_0x0c0eb6d8();
      puVar3[6] = uVar2;
      uVar5 = func_0x0c4ca1c8(0x2c7affb0);
      if (uVar5 < 4) {
        if (puVar3[7] != 0) {
          FUN_0c4c80f4();
        }
        uVar2 = FUN_0c4c7f58();
        *puVar3 = 0xffffffff;
        puVar3[1] = uVar2;
        FUN_0c4c7f7c(puVar3);
        param_1[4] = (int)puVar3;
        *(undefined1 *)(param_1 + 2) = 1;
        apuStack_20[0] = (undefined4 *)0xc548a79;
        func_0x0c0ec588((char)piVar7[2],piVar7[3],piVar7[4],puVar3[1]);
        return;
      }
      param_3 = piVar7[7];
      uVar2 = 0x2c7b0164;
      apuStack_20[0] = puVar3;
      in_lr = 0xc4c8413;
      unaff_r7 = param_4;
      register0x00000054 = (BADSPACEBASE *)apuStack_20;
      goto SUB_0c0ec318;
    }
    func_0x0c0ec37c(param_1[1]);
    param_4 = 0;
    param_3 = 0;
    func_0x0c4ce900(*(undefined2 *)(*param_1 + 0xe),0x2c7b0120);
  }
  uVar5 = func_0x0c4ca1c8(0x2c7affb0);
  if (uVar5 < 4) {
    return;
  }
  uVar2 = 0x2c7b0130;
SUB_0c0ec318:
  *(uint *)((int)register0x00000054 + -4) = param_4;
  *(int *)((int)register0x00000054 + -8) = param_3;
  *(undefined4 *)((int)register0x00000054 + -0xc) = 0x2c7b092c;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar2;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(uint *)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return;
}


