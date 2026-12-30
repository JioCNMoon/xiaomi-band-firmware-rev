// FUN_0c1dbce4 @ 0xc1dbce4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1dbce4(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 in_d16;
  undefined8 in_d20;
  undefined8 uVar10;
  uint in_stack_00000000;
  int in_stack_00000004;
  int iStack_40;
  undefined4 *puStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar8 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_34 = in_stack_00000000;
  iStack_38 = 0;
  iStack_40 = param_1;
  uVar10 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                     (*(undefined4 **)(param_1 + 0x10) + 4,in_stack_00000000 + 0x11);
  puVar6 = (undefined4 *)uVar10;
  if (puVar6 == (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 0x10);
    puVar6 = (undefined4 *)0x0;
    if (*(char *)(iVar2 + 0x88) == '\0') {
      *(undefined1 *)(iVar2 + 0x88) = 1;
      FUN_0c1cfd50(param_1,0x2cb4f760);
      *(undefined1 *)(iVar2 + 0x88) = 0;
      if (*(code **)(iVar2 + 0xdc) == (code *)0x0) {
        iVar2 = *(int *)(param_1 + 0x10);
      }
      else {
        (**(code **)(iVar2 + 0xdc))(param_1);
        iVar2 = *(int *)(param_1 + 0x10);
      }
    }
LAB_0c1dbe96:
    (**(code **)(iVar2 + 4))(iVar2 + 0x10,puVar6);
    return 0;
  }
  puVar6[1] = in_stack_00000000 & 0x7fffffff;
  puVar6[2] = 0;
  puVar6[3] = 0;
  *puVar6 = 1;
  puStack_3c = puVar6;
  if (0 < (int)in_stack_00000000) {
    puVar6 = (undefined4 *)(in_stack_00000004 + -8);
LAB_0c1dbd70:
    do {
      puStack_3c = (undefined4 *)uVar10;
      puVar1 = puVar6 + 2;
      piVar5 = (int *)*puVar1;
      uVar4 = puVar6[3];
      if (uVar4 != 0) {
        if (uVar4 < 0xfffffff5) {
          if (uVar4 < 3) {
            uVar10 = FUN_0c67ddd8(piVar5);
          }
          else {
            if (uVar4 + 0xb < 0x12) goto LAB_0c1dbd86;
            uVar10 = CONCAT44(uVar4 + 0x7ff8000c,piVar5);
          }
LAB_0c1dbdaa:
          uVar9 = (undefined4)((ulonglong)uVar10 >> 0x20);
          uVar3 = (undefined4)uVar10;
          iVar2 = FUN_0c67e390(uVar3,uVar9,0,0);
          if ((iVar2 == 0) && (iVar2 = FUN_0c67e3cc(uVar3,uVar9,0,0x4130ffff), iVar2 == 0)) {
            piVar5 = (int *)FUN_0c67e40c(uVar3,uVar9);
            uVar10 = FUN_0c67ddd8();
            iVar2 = FUN_0c67e37c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),uVar3,uVar9);
            if (iVar2 != 0) goto joined_r0x0c1dbdee;
          }
          goto LAB_0c1dbe88;
        }
        *piVar5 = *piVar5 + 1;
LAB_0c1dbd86:
        uVar10 = FUN_0c1c4fdc(param_1,(int)((ulonglong)uVar10 >> 0x20),piVar5);
        iVar2 = (int)((ulonglong)uVar10 >> 0x20);
        if (iVar2 != 6) {
          if (iVar2 + 0xbU < 0x12) {
            if (iVar2 != 0) {
              heapcheck();
              VectorShiftRightAccumulate(in_d20,in_d16,1);
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            uVar10 = FUN_0c67ddd8();
          }
          else {
            uVar10 = CONCAT44(iVar2 + 0x7ff8000c,(int)uVar10);
          }
          goto LAB_0c1dbdaa;
        }
LAB_0c1dbe90:
        iVar2 = *(int *)(iStack_40 + 0x10);
        puVar6 = puStack_3c;
        goto LAB_0c1dbe96;
      }
      if ((int *)0x10ffff < piVar5) {
LAB_0c1dbe88:
        FUN_0c1cf28c(param_1,_F1h);
        goto LAB_0c1dbe90;
      }
joined_r0x0c1dbdee:
      puVar6 = puVar1;
      if (piVar5 < (int *)0x10000) {
        if ((int)uStack_34 <= iStack_38) goto LAB_0c1dbd5e;
        if (iStack_30 != 0) goto LAB_0c1dbe2e;
        if ((int *)0xff < piVar5) goto LAB_0c1dbd5e;
        *(char *)((int)puStack_3c + iStack_38 + 0x10) = (char)piVar5;
        iStack_38 = iStack_38 + 1;
LAB_0c1dbd6a:
        uVar10 = CONCAT44(piVar5,puStack_3c);
        uVar8 = uVar8 + 1;
        if (in_stack_00000000 == uVar8) break;
        goto LAB_0c1dbd70;
      }
      iVar2 = ((uint)(piVar5 + -0x4000) >> 10) + 0xd800;
      if (((int)uStack_34 <= iStack_38) || (iStack_30 == 0)) {
        iVar2 = ActStrView(&iStack_40,iVar2);
        if (iVar2 != 0) goto LAB_0c1dbe90;
        piVar5 = (int *)(((uint)piVar5 & 0x3ff) + 0xdc00);
        if ((iStack_38 < (int)uStack_34) && (iStack_30 != 0)) goto LAB_0c1dbe2e;
LAB_0c1dbd5e:
        uVar10 = ActStrView(&iStack_40);
        piVar5 = (int *)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 != 0) goto LAB_0c1dbe90;
        goto LAB_0c1dbd6a;
      }
      piVar5 = (int *)(((uint)piVar5 & 0x3ff) + 0xdc00);
      iVar7 = iStack_38 + 1;
      *(short *)((int)puStack_3c + (iStack_38 + 8) * 2) = (short)iVar2;
      iStack_38 = iVar7;
      if ((int)uStack_34 <= iVar7) goto LAB_0c1dbd5e;
LAB_0c1dbe2e:
      uVar10 = CONCAT44(piVar5,puStack_3c);
      uVar8 = uVar8 + 1;
      iVar2 = iStack_38 + 1;
      *(short *)((int)puStack_3c + (iStack_38 + 8) * 2) = (short)piVar5;
      iStack_38 = iVar2;
    } while (in_stack_00000000 != uVar8);
  }
  uVar3 = FUN_0c1b636c(&iStack_40);
  return uVar3;
}


