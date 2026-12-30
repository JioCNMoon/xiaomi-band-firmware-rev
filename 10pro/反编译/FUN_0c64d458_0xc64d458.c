// FUN_0c64d458 @ 0xc64d458  (thumb)

void FUN_0c64d458(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint unaff_r4;
  int iVar5;
  int *unaff_r7;
  uint unaff_r8;
  int iVar6;
  
code_r0x0c64d458:
  FUN_0c2f0600(unaff_r7[1],param_2);
  param_2 = unaff_r4;
LAB_0c64d3aa:
  do {
    do {
      do {
        param_2 = param_2 + 1 & 0xffff;
        if (unaff_r8 < param_2) {
          return;
        }
        unaff_r7[3] = 0;
        unaff_r7[4] = 0;
        unaff_r7[5] = 0;
        unaff_r7[6] = 0;
        unaff_r7[7] = 0;
        unaff_r7[8] = 0;
        unaff_r7[9] = 0;
        iVar1 = FUN_0c2f04b8(unaff_r7[1],param_2,unaff_r7 + 3);
      } while (iVar1 != 0);
      func_0x0c4c8980(0x20126760,0,0x40);
      FUN_0c12a8bc(0x20126760,0x40,0x2cc14e78,*(undefined1 *)((int)unaff_r7 + 0x23));
      FUN_0c130d20(6,0x2cc14ec4,0x2cb9da58,0x2cd4ad7c);
      iVar1 = *(int *)(*unaff_r7 + 0x30);
      uVar2 = (uint)*(byte *)(iVar1 + 0x58);
    } while (uVar2 == 0);
    iVar3 = *(int *)(iVar1 + 0x5c);
    iVar6 = 0;
    do {
      iVar4 = iVar3 + iVar6 * 0x1c;
      iVar5 = 0;
      if (*(char *)(iVar4 + 0x14) != '\0') {
        do {
          iVar4 = *(int *)(iVar4 + 0x18) + iVar5 * 0x44;
          iVar3 = wrist_state(iVar4 + 4,unaff_r7 + 4);
          iVar5 = iVar5 + 1;
          if (iVar3 == 0) {
            if (iVar4 == 0) goto LAB_0c64d3aa;
            iVar1 = unaff_r7[4];
            iVar6 = unaff_r7[5];
            iVar3 = unaff_r7[6];
            *(int *)(iVar4 + 0x18) = unaff_r7[3];
            *(int *)(iVar4 + 0x1c) = iVar1;
            *(int *)(iVar4 + 0x20) = iVar6;
            *(int *)(iVar4 + 0x24) = iVar3;
            iVar1 = unaff_r7[8];
            iVar6 = unaff_r7[9];
            *(int *)(iVar4 + 0x28) = unaff_r7[7];
            *(int *)(iVar4 + 0x2c) = iVar1;
            *(int *)(iVar4 + 0x30) = iVar6;
            if (*(code **)(iVar4 + 0x3c) != (code *)0x0) {
              (**(code **)(iVar4 + 0x3c))(*(undefined4 *)(*unaff_r7 + 0x30),param_2);
            }
            if ((*(char *)(iVar4 + 0x34) == '\0') || (*(char *)(iVar4 + 0x35) != '\0'))
            goto LAB_0c64d3aa;
            func_0x0c4c8980(0x20126760,0,0x40);
            FUN_0c12a8bc(0x20126760,0x40,0x2cc14e78,*(undefined1 *)((int)unaff_r7 + 0x23));
            FUN_0c130d20(6,0x2cc14edc,0x2cb9da58,0x2cd4ad7c);
            unaff_r4 = param_2;
            goto code_r0x0c64d458;
          }
          iVar3 = *(int *)(iVar1 + 0x5c);
          iVar4 = iVar3 + iVar6 * 0x1c;
        } while (iVar5 < (int)(uint)*(byte *)(iVar4 + 0x14));
        uVar2 = (uint)*(byte *)(iVar1 + 0x58);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar2);
  } while( true );
}


