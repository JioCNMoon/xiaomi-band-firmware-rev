// FUN_0c904044 @ 0xc904044  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8709c2) */
/* WARNING: Removing unreachable block (ram,0x0c8709ae) */
/* WARNING: Removing unreachable block (ram,0x0c870940) */

int FUN_0c904044(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != (undefined4 *)0x0)) &&
     (param_4 != (undefined4 *)0x0)) {
    *(undefined **)(param_2 + 0x14) = &UNK_0c87229d;
    *(undefined4 **)(param_2 + 0x18) = param_3;
    *(undefined **)(param_2 + 0x20) = &UNK_0c872429;
    *(undefined4 **)(param_2 + 0x24) = param_4;
    puVar5 = param_4;
    if (param_5 != '\0') {
      FUN_0c870834(param_3);
      FUN_0c870834(param_4);
    }
    iVar1 = func_0x0c596de8(param_1);
    iVar2 = 0x100;
    param_3[1] = 0xff;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[3] = 0x100;
    *param_3 = 0;
    param_3[2] = (iVar1 << 8) / 0x150;
    param_3[4] = *(undefined4 *)(param_1 + 0x1c);
    param_3[5] = 0;
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    param_3[0xb] = 200;
    param_3[6] = uVar3;
    param_3[7] = 0;
    param_3[0xc] = 0;
    uVar4 = *(undefined4 *)(param_1 + 0x1c);
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    param_4[2] = 0x100;
    if (iVar1 != 0) {
      iVar2 = 0x15000 / iVar1;
    }
    param_4[9] = uVar4;
    param_4[10] = uVar3;
    *param_4 = 0xff;
    param_4[1] = 0xff;
    param_4[3] = iVar2;
    param_4[4] = 0;
    iVar1 = *(int *)(param_1 + 0x1c);
    param_4[6] = 0;
    param_4[5] = -iVar1;
    iVar1 = *(int *)(param_1 + 0x20);
    param_4[7] = -iVar1;
    param_4[0xb] = 200;
    param_4[0xc] = 0;
    FUN_0c87089c(0x3e6b851f,0x3f0a3d71,0x3f147ae1,0x3f800000,param_3,0,200,-iVar1,puVar5);
    FUN_0c87089c(0x3e6b851f,0x3f0a3d71,0x3f147ae1,0x3f800000,param_4,0,200);
    FUN_0c87089c(0x3e6b851f,0x3f0a3d71,0x3f147ae1,0x3f800000,param_3,1,0x43);
    if (param_4 == (undefined4 *)0x0) {
      FUN_0ca4ef40(4,0,0x2ccc1010,0x2cc4b99c,0x2cdf9e68);
      iVar1 = -1;
    }
    else {
      param_4[0x29] = 0x3e6b851f;
      param_4[0x2a] = 0x3f0a3d71;
      param_4[0x2b] = 0x3f147ae1;
      param_4[0x2c] = 0x3f800000;
      iVar1 = 0;
      param_4[0x27] = 0x43;
      *(undefined1 *)(param_4 + 0x26) = 1;
      *(undefined1 *)(param_4 + 0x28) = 1;
    }
    return iVar1;
  }
  return param_1;
}


