// FUN_0c1492d4 @ 0xc1492d4  (thumb)

void FUN_0c1492d4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r8;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if ((*(uint *)(param_1 + 0x40) & 0x100) == 0) {
    FUN_0c124180(0x2cb2c490,0x1a9);
LAB_0c1493a0:
    uVar1 = FUN_0c1493d0();
    iVar2 = FUN_0c142d78(unaff_r5,uVar1);
    if (iVar2 != 0) {
      *(byte *)(iVar2 + 4) = *(byte *)(iVar2 + 4) | 4;
    }
LAB_0c149360:
    uStack_2a = 0;
    uStack_2c = 0x511;
    uStack_28 = 0;
    uStack_20 = *(undefined4 *)(unaff_r5 + 0x18);
    uStack_24 = *unaff_r8;
    FUN_0c142c34(unaff_r5,&uStack_2c);
    param_1 = unaff_r4;
  }
  else {
    FUN_0c1494a0();
    FUN_0c145eb4();
    unaff_r8 = *(undefined4 **)(param_1 + 8);
    if (unaff_r8 == (undefined4 *)0x0) {
      FUN_0c124180(0x2cb2c490,0x115,0);
    }
    else {
      unaff_r5 = FUN_0c1493c0(unaff_r8[1]);
      if (unaff_r5 != 0) {
        if ((*(uint *)(param_1 + 0x40) & 3) == 1) {
          piVar3 = (int *)unaff_r8[3];
        }
        else {
          if (-1 < (int)((uint)*(byte *)(unaff_r5 + 8) << 0x1f)) {
            uVar1 = FUN_0c1493d0();
            iVar2 = FUN_0c142d78(unaff_r5,uVar1);
            if (iVar2 != 0) {
              *(undefined4 *)(iVar2 + 0xc) = param_2;
            }
          }
          *(undefined4 *)(unaff_r5 + 0x18) = param_2;
          piVar3 = (int *)unaff_r8[3];
        }
        if ((piVar3 == (int *)0x0) || (*piVar3 != 0)) goto LAB_0c14931c;
        unaff_r4 = param_1;
        if (-1 < (int)((uint)*(byte *)(unaff_r5 + 8) << 0x1f)) goto LAB_0c1493a0;
        goto LAB_0c149360;
      }
    }
    unaff_r8[1] = 0xffffffff;
  }
LAB_0c14931c:
  FUN_0c145ee8();
  FUN_0c142944(param_1);
  FUN_0c1482a0(param_1);
  return;
}


