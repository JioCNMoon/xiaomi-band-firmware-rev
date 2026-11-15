/* StartComposites @ 0xc742f18 */

void StartComposites(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  
code_r0x0c742f18:
  func_0x0c72b390(param_1);
  func_0x0c780cb4(unaff_r4 + -2);
  func_0x0c73f0b0(*(undefined2 *)((int)unaff_r5 + 0x26));
LAB_0c742e30:
  do {
    param_1 = (int *)*unaff_r5;
    while (param_1 != (int *)0x0) {
      iVar5 = func_0x0c72ac44(unaff_r5,param_1);
      if (iVar5 == 0) goto LAB_0c742e30;
      func_0x0c72ad7c(unaff_r5,param_1);
      uVar3 = *(ushort *)(param_1 + 1);
      iVar5 = *param_1;
      if (uVar3 == 1) {
        cVar2 = *(char *)((int)param_1 + 7);
        if (cVar2 != '\v') {
          if (cVar2 == '\x1a') {
            uVar4 = *(undefined1 *)((int)param_1 + 6);
            uVar7 = unaff_r8[1];
            *unaff_r7 = *unaff_r8;
            *(short *)(unaff_r7 + 1) = (short)uVar7;
            *(undefined1 *)((int)unaff_r7 + 1) = uVar4;
            func_0x0c72ac88(unaff_r5,param_1);
            func_0x0c73f864(unaff_r5);
            func_0x0c72ad7c(unaff_r5,param_1);
          }
          else if (cVar2 == '\t') {
            uVar4 = *(undefined1 *)((int)param_1 + 6);
            *(undefined2 *)unaff_r7 = 9;
            *(undefined1 *)((int)unaff_r7 + 1) = uVar4;
            func_0x0c73fb58(unaff_r5);
          }
          func_0x0c72b390(param_1);
          func_0x0c780cb4(param_1 + -2);
          if (iVar5 == 0) {
            func_0x0c73f0b0(*(undefined2 *)((int)unaff_r5 + 0x26));
          }
          goto LAB_0c742e30;
        }
        *(byte *)(unaff_r5 + 6) = *(byte *)(unaff_r5 + 6) & 0xfd;
        func_0x0c740ec0(unaff_r5,4);
      }
      else if (iVar5 == 0) {
        unaff_r4 = param_1;
        if ((uVar3 < 0x40) ||
           (puVar6 = (undefined4 *)**(undefined4 **)*unaff_r6, puVar8 = puVar6,
           puVar6 == (undefined4 *)0x0)) goto code_r0x0c742f18;
        do {
          if (((int *)*puVar8 == unaff_r5) && (*(ushort *)(puVar8 + 0x1d) == uVar3)) {
            func_0x0c741178(puVar8,0x401);
            goto code_r0x0c742e58;
          }
          puVar1 = puVar8 + -2;
          puVar8 = (undefined4 *)*puVar1;
        } while ((undefined4 *)*puVar1 != (undefined4 *)0x0);
        while ((int *)*puVar6 != unaff_r5) {
          puVar6 = (undefined4 *)puVar6[-2];
          if (puVar6 == (undefined4 *)0x0) goto code_r0x0c742f18;
        }
      }
code_r0x0c742e58:
      func_0x0c72b390(param_1);
      func_0x0c780cb4(param_1 + -2);
      param_1 = (int *)*unaff_r5;
    }
    func_0x0c780cb4(unaff_r5 + -2);
    unaff_r5 = *(int **)(*(int *)*unaff_r6 + 8);
    if (unaff_r5 == (int *)0x0) {
      func_0x0c780cb4();
      func_0x0c72b61c();
      *unaff_r6 = 0;
      return;
    }
    func_0x0c72ad7c(*(int *)*unaff_r6 + 8,unaff_r5);
    puVar8 = (undefined4 *)**(undefined4 **)*unaff_r6;
    while (puVar6 = puVar8, puVar8 != (undefined4 *)0x0) {
      while (puVar8 = (undefined4 *)puVar6[-2], (int *)*puVar6 == unaff_r5) {
        func_0x0c741178(puVar6,0x408);
        puVar6 = puVar8;
        if (puVar8 == (undefined4 *)0x0) goto code_r0x0c742e26;
      }
    }
code_r0x0c742e26:
    if (unaff_r5[3] != 0) {
      func_0x0c744c08(unaff_r5[3],0);
    }
  } while( true );
}

