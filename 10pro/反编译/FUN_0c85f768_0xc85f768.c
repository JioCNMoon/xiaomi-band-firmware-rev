// FUN_0c85f768 @ 0xc85f768  (thumb)

int * FUN_0c85f768(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *in_stack_00000000;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  undefined1 auStack_58 [16];
  int *piStack_48;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined1 uStack_2c;
  
  if (in_stack_00000000 != (undefined4 *)0x0) {
    uVar7 = *in_stack_00000000;
    uVar8 = in_stack_00000000[4];
    uVar10 = in_stack_00000000[5];
    FUN_0c85bd68(&uStack_64,param_1,in_stack_00000000[1],in_stack_00000000[2],in_stack_00000000[3]);
    iVar3 = FUN_0c85b5b4(param_1,uVar7);
    if ((iVar3 == 0) || (4 < *(byte *)(iVar3 + 0x30))) {
      param_1 = (int *)FUN_0c9089b4(2,0x2cca5754,0x2cca565c);
    }
    else {
      puVar4 = (undefined4 *)FUN_0c6896a0(0xc,0x2cd53798);
      uVar1 = uStack_64;
      uVar9 = uStack_64 & 1;
      if (puVar4 != (undefined4 *)0x0) {
        uVar7 = FUN_0c7a28d4(param_1);
        iVar2 = iStack_5c;
        puVar4[2] = uVar10;
        *puVar4 = uVar7;
        puVar4[1] = uVar8;
        if (uVar9 == 0) {
          uStack_40 = uStack_64;
          uStack_3c = uStack_60;
          iStack_38 = iStack_5c;
        }
        else {
          if (uStack_60 < 0xb) {
            uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uStack_60 << 1));
            iVar6 = (int)&uStack_40 + 1;
          }
          else {
            if (0xffffffef < uStack_60) {
              heapcheck();
              FUN_0c9089b4(2,0x2cca5828,0x2cca5810);
              return (int *)0x0;
            }
            uVar9 = uStack_60 + 0x10 & 0xfffffff0;
            iVar6 = FUN_0c689664(uVar9);
            uStack_40 = uVar9 | 1;
            uStack_3c = uStack_60;
            iStack_38 = iVar6;
          }
          func_0x0c4c7d80(iVar6,iVar2,uStack_60 + 1);
        }
        uStack_2c = 0;
        iStack_34 = iVar3;
        puStack_30 = puVar4;
        piStack_48 = (int *)FUN_0c689664(0x1c);
        uVar9 = uStack_40;
        if (piStack_48 == (int *)0x0) {
          FUN_0c85b344(param_1,auStack_58);
          piVar5 = piStack_48;
          if (piStack_48 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piStack_48 + 0x14))();
          }
          if ((uVar9 & 1) != 0) {
            piVar5 = (int *)FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
          }
        }
        else {
          *piStack_48 = 0x2cda9e9c;
          piStack_48[1] = uStack_40;
          piStack_48[2] = uStack_3c;
          piStack_48[3] = iStack_38;
          piStack_48[4] = iVar3;
          piStack_48[5] = (int)puVar4;
          *(undefined1 *)(piStack_48 + 6) = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          iStack_38 = 0;
          FUN_0c85b344(param_1,auStack_58);
          piVar5 = piStack_48;
          if (piStack_48 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piStack_48 + 0x14))();
          }
        }
        if ((uVar1 & 1) == 0) {
          return piVar5;
        }
        goto LAB_0c85f852;
      }
      param_1 = (int *)FUN_0c9089b4(2,0x2cca5754,0x2cca5770);
    }
    if ((int)(uStack_64 << 0x1f) < 0) {
LAB_0c85f852:
      piVar5 = (int *)FUN_0c688864(iStack_5c,uStack_64 & 0xfffffffe);
      return piVar5;
    }
  }
  return param_1;
}


