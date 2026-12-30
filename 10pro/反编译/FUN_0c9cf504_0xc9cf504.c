// FUN_0c9cf504 @ 0xc9cf504  (thumb)

void FUN_0c9cf504(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
code_r0x0c9cf504:
  *(undefined4 *)(param_4 + 4) = param_2;
  do {
    while( true ) {
      unaff_r8 = unaff_r8 + 8;
      if (*(int *)(unaff_r7 + 8) == unaff_r8) {
        if (*(int *)(unaff_r5 + 0x40) == 0) {
          FUN_0c9cf168();
        }
        else {
          uVar5 = FUN_0c9c70ac();
          *(undefined4 *)(unaff_r4 + 0x4c) = uVar5;
        }
        iVar3 = func_0x0ca00838();
        iVar4 = FUN_0c9c7368(*(undefined4 *)(unaff_r4 + 0x4c));
        if ((iVar4 != 0) && (0 < iVar3)) {
          iVar4 = 0;
          do {
            uVar5 = func_0x0ca00260();
            func_0x0ca000c0(uVar5,2);
            iVar4 = iVar4 + 1;
            func_0x0ca000c0(uVar5,0x4000);
          } while (iVar3 != iVar4);
        }
        if (((*(char *)(unaff_r4 + 0x58) != '\0') &&
            ((int)((uint)*(byte *)(unaff_r5 + 0x44) << 0x1e) < 0)) &&
           (*(char *)(*(int *)(unaff_r4 + 0x48) + 0x58) != '\0')) {
          func_0x0ca000c0();
          func_0x0ca002d0();
          if (0 < iVar3) {
            iVar4 = 0;
            do {
              uVar5 = func_0x0ca00260();
              func_0x0ca000c0(uVar5,2);
              iVar4 = iVar4 + 1;
              func_0x0ca000c0(uVar5,0x4000);
            } while (iVar3 != iVar4);
          }
        }
        return;
      }
      iVar3 = FUN_0c9d5294();
      iVar4 = unaff_r8 * 2;
      if (-1 < iVar3) break;
      FUN_0c130d20(3,0x2ccb25e8,0x2cb8991c,0x2cdbe094);
    }
    switch(*(undefined1 *)(unaff_r7 + 0x17)) {
    case 2:
      iVar3 = FUN_0c9c9200();
      break;
    default:
      goto LAB_0c9cf54e;
    case 4:
      iVar3 = FUN_0c9cc548();
      break;
    case 5:
      iVar3 = FUN_0c9c8180();
      uVar6 = (uint)*(byte *)(unaff_r5 + 0x44);
      if ((int)(uVar6 << 0x1b) < 0) {
        *(int *)(unaff_r7 + 4) = iVar3;
        func_0x0ca003b0(iVar3,0x200007d1);
        uVar6 = (uint)*(byte *)(unaff_r5 + 0x44);
        iVar3 = *(int *)(unaff_r7 + 4);
      }
      if (((int)(uVar6 << 0x1e) < 0) && (*(char *)(unaff_r5 + 0x58) != '\0')) {
        *(int *)(unaff_r7 + 4) = iVar3;
        airun_data_pb_sub(iVar3);
        iVar3 = *(int *)(unaff_r7 + 4);
      }
      *(undefined1 *)(unaff_r4 + 0x58) = 1;
      break;
    case 7:
      iVar3 = FUN_0c9cf2a4();
      if (*(char *)(iVar3 + 0x58) != '\0') {
        *(undefined1 *)(unaff_r4 + 0x58) = 1;
      }
      goto LAB_0c9cf4c6;
    case 8:
      iVar3 = FUN_0c9c86a0();
    }
    if (iVar3 == 0) {
LAB_0c9cf54e:
      iVar3 = 0;
    }
    else {
LAB_0c9cf4c6:
      if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x44) << 0x19)) {
        uVar2 = *(undefined2 *)(*(int *)(unaff_r5 + 0x60) + iVar4);
        uVar1 = *(undefined2 *)(*(int *)(unaff_r5 + 0x60) + iVar4 + 2);
        *(int *)(unaff_r7 + 4) = iVar3;
        if (*(char *)(unaff_r7 + 0x17) == '\x05') {
          app_airun_data_init(iVar3,uVar2,uVar1);
          iVar3 = *(int *)(unaff_r7 + 4);
        }
        else {
          func_0x0ca003e0();
          iVar3 = *(int *)(unaff_r7 + 4);
        }
      }
    }
    *(int *)(*(int *)(unaff_r4 + 0x54) + unaff_r8) = iVar3;
    iVar3 = *(int *)(*(int *)(*(int *)(unaff_r4 + 0x48) + 0x60) + iVar4 + 8);
    param_4 = *(int *)(unaff_r4 + 0x54);
    if (iVar3 == 0) break;
    *(int *)(unaff_r7 + 4) = iVar3;
    uVar5 = SQRT1_2(iVar3 << 2);
    iVar4 = 0;
    *(undefined4 *)(param_4 + unaff_r8 + 4) = uVar5;
    iVar3 = *(int *)(unaff_r7 + 4);
    do {
      *(undefined4 *)(*(int *)(*(int *)(unaff_r4 + 0x54) + unaff_r8 + 4) + iVar4 * 4) = 0xffffffff;
      iVar4 = iVar4 + 1;
    } while (iVar4 != iVar3);
  } while( true );
  param_4 = param_4 + unaff_r8;
  param_2 = 0;
  goto code_r0x0c9cf504;
}


