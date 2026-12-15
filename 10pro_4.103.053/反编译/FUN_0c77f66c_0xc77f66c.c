// FUN_0c77f66c @ 0xc77f66c  (thumb)

undefined4 FUN_0c77f66c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != 0) {
    iVar1 = FUN_0c77f5dc();
    iVar2 = func_0x0c597140(param_1,0x2cc8e8c4);
    if (iVar2 == 0) {
      if (iVar1 == 0) {
LAB_0c77f6d2:
        FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc91070,0x2cdddd78);
        return 0;
      }
      iVar2 = FUN_0c1ff808(param_2,0x2cc8e8b4);
      if ((iVar2 != 0) && (iVar3 = FUN_0c200298(), iVar3 != 0)) {
        (**(code **)(iVar1 + 0x3c))(*(undefined1 *)(iVar2 + 0x18));
        return 1;
      }
    }
    else {
      iVar2 = func_0x0c597140(param_1,0x2cc9153c);
      if (iVar2 == 0) {
        if (iVar1 == 0) goto LAB_0c77f6d2;
        iVar2 = FUN_0c1ff808(param_2,0x2cc9154c);
        if ((iVar2 != 0) && (iVar3 = FUN_0c200298(), iVar3 != 0)) {
          uStack_1c = CONCAT31(uStack_1c._1_3_,(char)*(undefined4 *)(iVar2 + 0x18));
          iVar2 = FUN_0c1ff808(param_2,0x2cc91560);
          if ((iVar2 != 0) && (iVar3 = FUN_0c200298(), iVar3 != 0)) {
            uStack_1c._0_2_ = CONCAT11((char)*(undefined4 *)(iVar2 + 0x18),(undefined1)uStack_1c);
            uVar4 = (**(code **)(iVar1 + 0x2c))(uStack_1c);
            FUN_0c1ffbe0(param_2,0x2cc91574,uVar4);
            return 1;
          }
        }
      }
      else {
        iVar2 = func_0x0c597140(param_1,0x2cc91588);
        if (iVar2 == 0) {
          if (iVar1 == 0) goto LAB_0c77f6d2;
          iVar2 = FUN_0c1ff808(param_2,0x2cc91598);
          if ((iVar2 != 0) && (iVar3 = FUN_0c200298(), iVar3 != 0)) {
            uStack_1c._0_2_ = CONCAT11((char)*(undefined4 *)(iVar2 + 0x18),(undefined1)uStack_1c);
            uVar4 = (**(code **)(iVar1 + 0x30))(&uStack_1c);
            FUN_0c1ffbe0(param_2,0x2cc915b0,uVar4);
            return 1;
          }
        }
        else {
          iVar2 = func_0x0c597140(param_1,0x2cc8dd94);
          if (iVar2 == 0) {
            if (iVar1 == 0) goto LAB_0c77f6d2;
            iVar2 = FUN_0c1ff808(param_2,0x2cc8dd84);
            if (((iVar2 != 0) && (iVar3 = FUN_0c200298(), iVar3 != 0)) &&
               (puVar5 = (undefined1 *)(**(code **)(iVar1 + 0x28))(*(undefined1 *)(iVar2 + 0x18)),
               puVar5 != (undefined1 *)0x0)) {
              uVar4 = FUN_0ca9d318(*(undefined4 *)(puVar5 + 4));
              FUN_0c1ffaf8(uVar4,param_2,0x2cc8ddc4);
              uVar4 = FUN_0ca9d318(*(undefined2 *)(puVar5 + 0xc));
              FUN_0c1ffaf8(uVar4,param_2,0x2cc8dddc);
              uVar4 = FUN_0ca9d318(*(undefined2 *)(puVar5 + 0xe));
              FUN_0c1ffaf8(uVar4,param_2,0x2cc8ddf4);
              FUN_0c1ffbe0(param_2,0x2cc8ddac,*(undefined4 *)(puVar5 + 8));
              uVar4 = FUN_0ca9d318(*puVar5);
              FUN_0c1ffaf8(uVar4,param_2,0x2cc8de0c);
              return 1;
            }
          }
          else {
            iVar2 = func_0x0c597140(param_1,0x2cc8ca28);
            if (iVar2 == 0) {
              if (iVar1 == 0) goto LAB_0c77f6d2;
              iVar2 = FUN_0c1ff808(param_2,0x2cc8ca10);
              if (((iVar2 != 0) && (iVar3 = FUN_0c200298(), iVar3 != 0)) &&
                 (puVar5 = (undefined1 *)(**(code **)(iVar1 + 0x20))(*(undefined1 *)(iVar2 + 0x18)),
                 puVar5 != (undefined1 *)0x0)) {
                uVar4 = FUN_0ca9d318(*puVar5);
                FUN_0c1ffaf8(uVar4,param_2,0x2cc8ca58);
                uVar4 = FUN_0ca9d318(puVar5[1]);
                FUN_0c1ffaf8(uVar4,param_2,0x2cc8ca74);
                uVar4 = FUN_0ca9d318(*(undefined2 *)(puVar5 + 2));
                FUN_0c1ffaf8(uVar4,param_2,0x2cc8ca8c);
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}


