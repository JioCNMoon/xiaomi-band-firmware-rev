// font_manager_generate_def_path @ 0xc0bf25c  (thumb)

uint font_manager_generate_def_path(int param_1,undefined4 param_2,undefined2 *param_3,uint param_4)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  uint unaff_r4;
  int unaff_r5;
  undefined4 uVar4;
  uint unaff_r6;
  code *pcVar5;
  uint *unaff_r7;
  uint unaff_r9;
  undefined4 *unaff_r11;
  uint in_r12;
  uint in_lr;
  
code_r0x0c0bf25c:
  uVar1 = unaff_r9;
  if (param_3[-9] == 0) {
    unaff_r4 = param_4;
  }
LAB_0c0bf1ec:
  do {
    unaff_r9 = uVar1;
    puVar2 = param_3;
    param_4 = param_4 + 1;
    param_3 = puVar2 + 10;
    if (unaff_r7[1] <= (param_4 & 0xffff)) {
      if (unaff_r9 == 0xffffffff) {
        unaff_r9 = unaff_r4;
        if (in_lr == 0xffffffff) {
          if (unaff_r4 != 0xffffffff) goto LAB_0c0bf2a6;
          if (in_r12 != 0xffffffff) {
            pcVar5 = (code *)&UNK_0c13e9cf;
            goto LAB_0c0bf2ae;
          }
        }
        else {
          if (unaff_r4 != 0xffffffff) goto LAB_0c0bf208;
LAB_0c0bf20c:
          param_1 = in_lr * 0x14 + param_1;
          if ((*(ushort *)(param_1 + 2) < 2) || (*(ushort *)(param_1 + 2) == 10)) {
            pcVar5 = (code *)&UNK_0c13e9cf;
            goto LAB_0c0bf2c4;
          }
        }
      }
      else {
        if (in_lr != 0xffffffff) {
LAB_0c0bf208:
          if (unaff_r6 != 0) goto LAB_0c0bf20c;
        }
LAB_0c0bf2a6:
        pcVar5 = (code *)&UNK_0c13ea27;
        in_r12 = unaff_r9;
LAB_0c0bf2ae:
        param_1 = in_r12 * 0x14 + param_1;
        if (param_1 == 0) {
          uVar3 = 0;
          goto LAB_0c0bf31a;
        }
LAB_0c0bf2c4:
        if (*(int *)(param_1 + 0x10) != 0) {
LAB_0c0bf312:
          uVar3 = (*pcVar5)(param_1);
          goto LAB_0c0bf31a;
        }
        uVar4 = *(undefined4 *)(unaff_r5 + 0x170);
        uVar3 = FUN_0c0b6396();
        uVar1 = unaff_r7[3];
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        if (uVar1 == 0) {
          uVar1 = FUN_0c0b61a8(uVar4,*(undefined4 *)(param_1 + 0xc));
          unaff_r7[3] = uVar1;
          if (uVar1 == 0) {
            uVar1 = FUN_0c0b6224(uVar4,*(undefined4 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 8))
            ;
            unaff_r7[3] = uVar1;
            if (uVar1 == 0) goto LAB_0c0bf312;
          }
        }
        FUN_0c0b66ba();
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined2 *)(param_1 + 8) = 0;
      }
      uVar3 = 0;
LAB_0c0bf31a:
      uVar1 = unaff_r7[3];
      *unaff_r11 = uVar3;
      return uVar1;
    }
    uVar1 = unaff_r9;
  } while (((uint)(ushort)puVar2[3] != *unaff_r7) || (puVar2[4] == 0));
  switch(*puVar2) {
  case 0:
  case 2:
    in_r12 = param_4;
    goto LAB_0c0bf1ec;
  case 1:
    break;
  case 3:
    if (((in_lr == 0xffffffff) || ((puVar2[2] & 0x3ff) == 9)) &&
       (((ushort)puVar2[1] < 2 || (puVar2[1] == 10)))) {
      unaff_r6 = (uint)((puVar2[2] & 0x3ff) == 9);
      in_lr = param_4;
    }
  default:
    goto LAB_0c0bf1ec;
  }
  uVar1 = param_4;
  if (puVar2[2] != 0) goto code_r0x0c0bf25c;
  goto LAB_0c0bf1ec;
}


