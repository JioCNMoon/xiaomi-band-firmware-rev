// FUN_0c740624 @ 0xc740624  (FUN_0c3a2658)

void FUN_0c740624(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  
  func_0x0c72ac34(*piRam2013bdbc + 0x10,param_3);
  piVar1 = piRam2013bdbc;
  uVar9 = (uint)*(byte *)((int)param_3 + 6);
  if (1 < uVar9 - 2) {
    return;
  }
  uVar10 = 0xffff;
  uVar5 = 0x1001;
  if (uVar9 != 2) {
    uVar10 = 0xff;
    uVar5 = 0x80;
  }
  uVar2 = (uint)*(ushort *)(param_3 + 1);
  do {
    if ((uVar10 < uVar2) || (uVar3 = uVar2, uVar2 < uVar5)) {
      *(short *)(param_3 + 1) = (short)uVar5;
      uVar3 = uVar5;
    }
    for (puVar8 = *(undefined4 **)(*piVar1 + 0x10); puVar8 != (undefined4 *)0x0;
        puVar8 = (undefined4 *)puVar8[-2]) {
      if ((*(ushort *)(puVar8 + 1) == uVar3) && (*(byte *)((int)puVar8 + 6) == uVar9)) {
        if (param_3 == puVar8) {
          puVar8 = (undefined4 *)func_0x0c780c54(8);
          *puVar8 = 0;
          puVar8[1] = 0;
          uVar6 = *param_3;
          puVar8[1] = param_3[1];
          *puVar8 = uVar6;
          (*(code *)*param_3)(9);
          return;
        }
        break;
      }
    }
    if (uVar9 == 2) {
      uVar4 = uVar3 + 2;
      uVar2 = uVar4 & 0xffff;
      uVar7 = (undefined2)uVar4;
      if ((int)(uVar4 * 0x800000) < 0) {
        uVar2 = uVar3 + 0x102 & 0xffff;
        uVar7 = (undefined2)(uVar3 + 0x102);
      }
    }
    else {
      uVar2 = uVar3 + 1 & 0xffff;
      uVar7 = (undefined2)(uVar3 + 1);
    }
    *(undefined2 *)(param_3 + 1) = uVar7;
  } while( true );
}


