//  @ 0xc10d0c8  (thumb)

uint FUN_0c10d0c8(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint unaff_r5;
  int iStack_28;
  uint auStack_24 [2];
  
  iVar1 = FUN_0c0ffc0c(param_2,param_3);
  if (iVar1 == 0) {
    uVar3 = 0x2c64ce4c;
    goto LAB_0c10d0e4;
  }
  FUN_0c0ffc58(param_1,param_2);
  iStack_28 = param_3;
  if (*(char *)(param_2 + 6) == '\0') {
    if (*(int **)(param_2 + 0x14) == (int *)(param_2 + 0x34)) {
      if (param_3 != *(int *)(param_2 + 0xc) - (**(int **)(param_2 + 0x14) + 0x10) >> 4)
      goto LAB_0c10d13a;
LAB_0c10d132:
      uVar3 = 0x2c64ce8f;
    }
    else {
      uVar3 = 0x2c64ce69;
    }
LAB_0c10d10e:
    uVar2 = FUN_0c0fd9f4(param_2,uVar3);
LAB_0c10d114:
    if (1 < uVar2) {
      FUN_0c0ffc58(param_2,param_1,1);
      return 0xffffffff;
    }
  }
  else {
    if (*(char *)(param_2 + 6) != '\x01') goto LAB_0c10d132;
LAB_0c10d13a:
    if (param_1 == 0) {
      *(undefined4 *)(param_2 + 0x60) = 0xa0;
    }
    else {
      uVar2 = ((uint)*(ushort *)(param_1 + 0x60) + (uint)*(ushort *)(param_1 + 8) + -10) -
              (uint)*(ushort *)(param_2 + 8);
      *(uint *)(param_2 + 0x60) = uVar2;
      if (uVar2 < 0x51) {
        uVar3 = 0x2c64aa65;
        goto LAB_0c10d10e;
      }
    }
    uVar2 = func_0x0c0f8534(param_2,&UNK_0c17df5d,&iStack_28);
    while (auStack_24[0] = uVar2, 1 < (int)uVar2) {
      iVar1 = *(int *)(param_2 + 0x14);
      while( true ) {
        if (iVar1 == 0) {
          *(char *)(param_2 + 6) = (char)uVar2;
          func_0x0c0f8afc(param_2,uVar2,*(undefined4 *)(param_2 + 0xc));
          *(undefined4 *)(*(int *)(param_2 + 0x14) + 4) = *(undefined4 *)(param_2 + 0xc);
          goto LAB_0c10d174;
        }
        if ((int)((uint)*(ushort *)(iVar1 + 0x22) << 0x1c) < 0) break;
        iVar1 = *(int *)(iVar1 + 8);
      }
      app_widget_on_pause(param_2,*(int *)(param_2 + 0x20) + *(int *)(iVar1 + 0x1c),uVar2);
      func_0x0c0f8afc(param_2,uVar2,*(int *)(param_2 + 0x20) + *(int *)(iVar1 + 0x1c));
      *(int *)(param_2 + 0x14) = iVar1;
      *(byte *)(param_2 + 7) = (byte)*(undefined2 *)(iVar1 + 0x22) & 1;
      func_0x0c0f959c(param_2);
      *(undefined4 *)(param_2 + 0x5c) = *(undefined4 *)(iVar1 + 0x14);
      uVar2 = func_0x0c0f8534(param_2,&UNK_0c17de11,auStack_24);
    }
LAB_0c10d174:
    if (auStack_24[0] != 1) {
      unaff_r5 = *(int *)(param_2 + 0xc) - (**(int **)(param_2 + 0x14) + 0x10) >> 4;
      uVar2 = auStack_24[0];
      goto LAB_0c10d114;
    }
    unaff_r5 = (*(int **)(param_2 + 0x14))[7];
  }
  iVar1 = FUN_0c0ffc0c(param_1,unaff_r5 + 1);
  if (iVar1 != 0) {
    FUN_0c0ffc58(param_2,param_1,unaff_r5);
    return unaff_r5;
  }
  FUN_0c0ffd16(param_2,~unaff_r5);
  uVar3 = 0x2c64ceac;
LAB_0c10d0e4:
  update_bar_color(param_1,uVar3);
  return 0xffffffff;
}


