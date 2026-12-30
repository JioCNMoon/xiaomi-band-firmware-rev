// FUN_0c70e85c @ 0xc70e85c  (thumb)

undefined4 FUN_0c70e85c(undefined4 param_1,uint param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int unaff_r5;
  code *pcVar8;
  ushort *puVar9;
  char unaff_r7;
  uint unaff_r9;
  ushort *unaff_r10;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  int in_stack_00000014;
  ushort *in_stack_0000001c;
  uint in_stack_00000020;
  undefined4 *in_stack_00000028;
  undefined4 *in_stack_0000002c;
  uint in_stack_00000030;
  int *in_stack_00000040;
  int *in_stack_00000044;
  
code_r0x0c70e85c:
  (&stack0x00000010)[param_2] = param_3 << (param_4 & 0x1f) | (&stack0x00000010)[param_2];
LAB_0c70e874:
  iVar2 = FUN_0c70e160();
  if (iVar2 == 0) {
    return 0;
  }
  while (*(int *)(unaff_r5 + 8) != 0) {
    while( true ) {
      in_stack_0000000c._1_1_ = unaff_r7;
      iVar2 = FUN_0c70d4fc();
      if (iVar2 == 0) {
        if (in_stack_0000000c._1_1_ == '\0') {
          return 0;
        }
        goto LAB_0c70e888;
      }
      if (in_stack_00000030 == 0) goto LAB_0c70e888;
      uVar6 = in_stack_00000030 >> 3;
      iVar2 = FUN_0c70d3b0(&stack0x00000018,uVar6);
      puVar9 = in_stack_0000001c;
      if (iVar2 != 0) {
        bVar4 = (byte)in_stack_0000001c[1] & 0x30;
        if (bVar4 == 0x20) {
          if (in_stack_0000002c != in_stack_00000028) goto LAB_0c70e874;
          if (in_stack_0000001c != unaff_r10) {
            if ((unaff_r10 != (ushort *)0x0) &&
               (*(short *)((int)unaff_r10 + 9) != in_stack_0000000c._2_2_)) goto LAB_0c70ea1a;
            in_stack_0000000c._2_2_ = 0;
          }
          in_stack_0000002c = (undefined4 *)((int)&stack0x0000000c + 2);
          bVar4 = (byte)in_stack_0000001c[1] & 0x30;
          unaff_r10 = in_stack_0000001c;
        }
        if ((bVar4 != 0) || (0x3f < in_stack_00000020)) goto LAB_0c70e874;
        param_3 = 1;
        param_2 = in_stack_00000020 >> 5;
        param_4 = in_stack_00000020;
        goto code_r0x0c70e85c;
      }
      if (uVar6 < unaff_r9) break;
      while ((in_stack_0000001c[1] & 0xf) != 9) {
        FUN_0c70d2f8(&stack0x00000018);
        if (puVar9 == in_stack_0000001c) {
          unaff_r9 = 0xffffffff;
          goto LAB_0c70e832;
        }
      }
      unaff_r9 = (uint)*in_stack_0000001c;
      if (uVar6 < unaff_r9) break;
      iVar3 = *(int *)(unaff_r5 + 8);
      piVar7 = (int *)*in_stack_00000028;
      iVar2 = iVar3;
      if (piVar7 == (int *)0x0) break;
      do {
        pcVar8 = *(code **)*piVar7;
        if (pcVar8 == (code *)0x0) {
          puVar9 = (ushort *)((undefined4 *)*piVar7)[2];
          if (uVar6 == *puVar9) {
            FUN_0c70d2d4(&stack0x00000030,puVar9,piVar7[1]);
            in_stack_00000040 = (int *)piVar7[1];
            in_stack_00000044 = piVar7 + 3;
            if ((puVar9[1] & 0xc0) == 0x80) {
              in_stack_00000040 = piVar7 + 1;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            iVar2 = FUN_0c70e160();
            goto LAB_0c70e97c;
          }
        }
        else {
          iVar2 = (*pcVar8)();
LAB_0c70e97c:
          if (iVar2 == 0) {
            return 0;
          }
          iVar2 = *(int *)(unaff_r5 + 8);
        }
        piVar7 = (int *)piVar7[2];
        if (piVar7 == (int *)0x0) {
          if (iVar3 == iVar2) goto LAB_0c70e832;
          break;
        }
      } while (iVar3 == iVar2);
      if (iVar2 == 0) goto LAB_0c70e888;
    }
LAB_0c70e832:
    iVar2 = FUN_0c70e00c();
    if (iVar2 == 0) {
      return 0;
    }
  }
LAB_0c70e888:
  if ((unaff_r10 != (ushort *)0x0) && (*(short *)((int)unaff_r10 + 9) != in_stack_0000000c._2_2_)) {
LAB_0c70ea1a:
    iVar2 = *(int *)(unaff_r5 + 0xc);
    if (iVar2 == 0) {
      iVar2 = 0x2cc20738;
    }
    *(int *)(unaff_r5 + 0xc) = iVar2;
    return 0;
  }
  do {
    uVar6 = in_stack_00000020;
    uVar1 = in_stack_0000001c[1];
    iVar2 = FUN_0c70d2f8(&stack0x00000018);
  } while (iVar2 != 0);
  if (((uVar1 & 0x30) == 0) && (*in_stack_0000001c != 0)) {
    uVar6 = uVar6 + 1;
  }
  if (uVar6 == 0) {
    return 1;
  }
  if (0x3f < uVar6) {
    uVar6 = 0x40;
  }
  uVar5 = uVar6 >> 5;
  if (uVar5 != 0) {
    if (in_stack_00000010 != -1) goto LAB_0c70e8e0;
    if (uVar5 == 2) {
      if (in_stack_00000014 == -1) {
        return 1;
      }
      goto LAB_0c70e8e0;
    }
    uVar6 = uVar6 & 0x1f;
    if (uVar6 == 0) {
      return 1;
    }
  }
  if ((&stack0x00000010)[uVar5] == 0xffffffffU >> (0x20 - uVar6 & 0xff)) {
    return 1;
  }
LAB_0c70e8e0:
  iVar2 = *(int *)(unaff_r5 + 0xc);
  if (iVar2 == 0) {
    iVar2 = 0x2cc2075c;
  }
  *(int *)(unaff_r5 + 0xc) = iVar2;
  return 0;
}


