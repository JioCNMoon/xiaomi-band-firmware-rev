// FUN_0c4872e8 @ 0xc4872e8  (thumb)

undefined4 FUN_0c4872e8(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  uVar5 = (uint)*(byte *)((int)param_1 + 0x3b);
  switch(param_2) {
  case 0:
    if (uVar5 == 5) {
      FUN_0c130d20(6,0x2cba6fa0,0x2cba699c,0x2cd23dbc);
      bVar1 = *(byte *)((int)param_1 + 0x3a);
      uRam2011184c = 0;
      if (bVar1 != 0) {
        FUN_0c130d20(6,0x2cba6fd0,0x2cba699c,0x2cd23dbc,param_1[1]);
        FUN_0c486f1c(param_1);
        return 0;
      }
      *(byte *)((int)param_1 + 0x3b) = bVar1;
      FUN_0c130d20(6,0x2cba7018,0x2cba699c,0x2cd23dbc,param_1[1],0x2cba7034,0x2cb52dac);
      uStack_40 = param_1[1];
      uStack_44 = (uint)bVar1;
      FUN_0c981584(0x24,&uStack_44,1);
      piVar3 = (int *)param_1[0x33];
      piVar8 = (int *)piVar3[1];
      do {
        bVar10 = piVar3 == param_1 + 0x32;
        piVar4 = piVar3;
        piVar3 = piVar8;
        if (bVar10) {
          return 0;
        }
        while ((code *)piVar4[2] == (code *)0x0) {
          bVar10 = param_1 + 0x32 == piVar3;
          piVar4 = piVar3;
          piVar3 = (int *)piVar3[1];
          if (bVar10) {
            return 0;
          }
        }
        (*(code *)piVar4[2])(piVar4,param_1,piVar4[3]);
        piVar8 = (int *)piVar3[1];
      } while( true );
    }
    if (uVar5 < 8) {
      param_4 = 0x2cd23dd4;
      uVar6 = uVar5;
    }
    else {
      uVar6 = 0;
    }
    if (uVar5 < 8) {
      uVar6 = *(uint *)(param_4 + uVar6 * 4);
    }
    FUN_0c130d20(3,0x2cba6f54,0x2cba699c,0x2cd23db0,param_1[1],uVar6,0x2cb52dac);
    iVar9 = *param_1;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    if (iVar9 == 0) {
      return 0xffffffff;
    }
    func_0x0c4c8980(&uStack_44,0,0x2c);
    uStack_40 = CONCAT22(*(undefined2 *)(iVar9 + 0x16),(undefined2)uStack_40);
    uStack_38 = 0x200eb708;
    (*pcRam200eb6e0)(&uStack_44);
    return 0xffffffff;
  case 1:
    if ((uVar5 != 0) && (uVar5 != 7)) {
      FUN_0c4871b8(param_1[1],uVar5,1);
      return 0xffffffff;
    }
    break;
  case 2:
    if ((6 < uVar5) || (-1 < (int)((0x52U >> uVar5) << 0x1f))) {
      FUN_0c4871b8(param_1[1],uVar5,2);
      return 0xffffffff;
    }
    break;
  case 3:
    if (1 < uVar5 - 1) {
      FUN_0c4871b8(param_1[1],uVar5,3);
      return 0xffffffff;
    }
    break;
  case 4:
    if ((uVar5 != 3) && (uVar5 != 5)) {
      FUN_0c4871b8(param_1[1],uVar5,4);
      return 0xffffffff;
    }
    break;
  case 5:
    if (uVar5 < 5) {
      if (uVar5 == 0) {
code_r0x0c48741c:
        FUN_0c4871b8(param_1[1],uVar5,5);
        return 0xffffffff;
      }
    }
    else if (uVar5 != 6) goto code_r0x0c48741c;
    break;
  case 6:
    if (uVar5 != 4) {
      if (uVar5 < 8) {
        param_4 = 0x2cd23dd4;
        uVar6 = uVar5;
      }
      else {
        uVar6 = 0;
      }
      if (uVar5 < 8) {
        uVar6 = *(uint *)(param_4 + uVar6 * 4);
      }
      FUN_0c130d20(3,0x2cba6f54,0x2cba699c,0x2cd23db0,param_1[1],uVar6,0x2cb4fa9c);
      return 0xffffffff;
    }
    break;
  case 7:
    if (uVar5 != 0) {
      FUN_0c4871b8(param_1[1],uVar5,7);
      return 0xffffffff;
    }
    break;
  default:
    FUN_0c130d20(3,0x2cba6ff8,0x2cba699c,0x2cd23dbc,param_2);
    return 0xffffffff;
  }
  uVar7 = *(undefined4 *)(uVar5 * 4 + 0x2cd23dd4);
  uVar2 = *(undefined4 *)(param_2 * 4 + 0x2cd23dd4);
  *(char *)((int)param_1 + 0x3b) = (char)param_2;
  FUN_0c130d20(6,0x2cba7018,0x2cba699c,0x2cd23dbc,param_1[1],uVar7,uVar2);
  uStack_40 = param_1[1];
  uStack_44 = param_2;
  FUN_0c981584(0x24,&uStack_44,1);
  return 0;
}


