// FUN_0c842688 @ 0xc842688  (thumb)

void FUN_0c842688(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar3 = (**(code **)(*(int *)(param_1 + 0x7c) + 0xdc))(param_2);
  if (iVar3 != 0) {
    func_0x0c595e30(param_1 + 0x244,iVar3,0x410);
    func_0x0c596b38(iVar3);
  }
  puVar1 = (undefined2 *)(param_1 + 0x244);
  uVar2 = *puVar1;
  uVar4 = (**(code **)(*(int *)(param_1 + 0x7c) + 0x70))();
  uVar5 = (**(code **)(*(int *)(param_1 + 0x7c) + 0x74))();
  uVar6 = (**(code **)(*(int *)(param_1 + 0x7c) + 0x78))();
  uVar7 = FUN_0c84068c(uVar2,uVar5,uVar6);
  *(undefined4 *)(param_1 + 0x3f8) = uVar7;
  uVar7 = FUN_0c840434(uVar2,uVar5,uVar6);
  *(undefined4 *)(param_1 + 0x3fc) = uVar7;
  uVar7 = FUN_0c8401dc(uVar2,uVar5,uVar6);
  *(undefined4 *)(param_1 + 0x400) = uVar7;
  uVar5 = FUN_0c83ff84(uVar2,uVar5,uVar6);
  *(undefined4 *)(param_1 + 0x404) = uVar5;
  uVar5 = FUN_0c8408e4(uVar2,uVar4);
  *(undefined4 *)(param_1 + 0x408) = uVar5;
  uVar5 = (**(code **)(*(int *)(param_1 + 0x7c) + 0xbc))(uVar2);
  *(undefined4 *)(param_1 + 0x40c) = uVar5;
  uVar5 = FUN_0c8413cc(uVar2,1);
  *(undefined4 *)(param_1 + 0x5ac) = uVar5;
  FUN_0ca4ecfc(param_1 + 0x410,param_1 + 0x25d,0x11);
  uVar5 = FUN_0c8409ec(uVar2);
  *(undefined4 *)(param_1 + 0x424) = uVar5;
  uVar5 = FUN_0c840ae8(uVar2);
  *(undefined4 *)(param_1 + 0x5b0) = uVar5;
  uVar5 = FUN_0c8422a8(uVar2);
  *(undefined4 *)(param_1 + 0x428) = uVar5;
  uVar5 = FUN_0c83fe7c(uVar2,uVar4);
  *(undefined4 *)(param_1 + 0x5b4) = uVar5;
  if (*(char *)(param_1 + 0x3f4) != '\0') {
    iVar11 = 0;
    iVar3 = param_1;
    do {
      uVar5 = (**(code **)(*(int *)(param_1 + 0x7c) + 0xbc))(*(undefined2 *)(iVar3 + 0x276));
      *(undefined4 *)(iVar3 + 0x280) = uVar5;
      uVar5 = FUN_0c8408e4(*(undefined2 *)(iVar3 + 0x276),*(undefined1 *)(iVar3 + 0x27b));
      *(undefined4 *)(iVar3 + 0x27c) = uVar5;
      uVar5 = FUN_0c8413cc(*(undefined2 *)(iVar3 + 0x276),*(undefined1 *)(iVar3 + 0x27b));
      *(undefined4 *)(iVar3 + 0x430) = uVar5;
      uVar5 = FUN_0c8414d4(*(undefined2 *)(iVar3 + 0x276),*(undefined1 *)(iVar3 + 0x27b));
      *(undefined4 *)(iVar3 + 0x42c) = uVar5;
      uVar5 = FUN_0c8422a8(*(undefined2 *)(iVar3 + 0x276));
      *(undefined4 *)(iVar3 + 0x438) = uVar5;
      iVar11 = iVar11 + 1;
      iVar3 = iVar3 + 0x10;
      if ((int)(uint)*(byte *)(param_1 + 0x3f4) <= iVar11) break;
    } while (iVar11 != 0x18);
  }
  if (*(int *)(param_1 + 600) != 0) {
    piVar8 = (int *)(**(code **)(*(int *)(param_1 + 0x7c) + 0x40))();
    if (piVar8 != (int *)0x0) {
      piVar8 = (int *)*piVar8;
    }
    *(int **)(param_1 + 0x5b8) = piVar8;
    uVar6 = *(undefined4 *)(param_1 + 600);
    uVar5 = (**(code **)(*(int *)(param_1 + 0x7c) + 0x78))();
    uVar5 = FUN_0c840bf8(uVar6,uVar5);
    iVar3 = *(int *)(param_1 + 600);
    *(undefined4 *)(param_1 + 0x5bc) = uVar5;
    uVar9 = (uint)*(ushort *)(iVar3 + 0x180);
    if (1 < uVar9) {
      if (uVar9 < 8) {
        uVar9 = uVar9 - 1 & 0xff;
      }
      else {
        uVar9 = 6;
      }
      *(char *)(param_1 + 0x650) = (char)uVar9;
      uVar10 = 0;
      iVar11 = param_1;
      iVar12 = param_1;
      while( true ) {
        uVar13 = uVar10 + 1;
        (**(code **)(*(int *)(param_1 + 0x7c) + 0x48))(&uStack_38,uVar13 * 0x18 + 0x182 + iVar3);
        iVar3 = uVar13 * 0x18 + iVar3;
        *(undefined4 *)(puVar1 + uVar10 * 0xc + 0x1c0) = uStack_38;
        *(undefined4 *)(puVar1 + uVar10 * 0xc + 0x1c2) = uStack_34;
        *(undefined4 *)(puVar1 + uVar10 * 0xc + 0x1c4) = uStack_30;
        *(undefined2 *)(iVar12 + 0x5c0) = *(undefined2 *)(iVar3 + 0x182);
        uVar5 = FUN_0c8408e4(*(undefined2 *)(iVar3 + 0x182),uVar4);
        *(undefined4 *)(iVar12 + 0x5d0) = uVar5;
        uVar5 = FUN_0c8411c8((*(byte *)(param_1 + 0x256) + 1 + uVar10) % 7);
        *(undefined4 *)(iVar12 + 0x5d4) = uVar5;
        uVar5 = FUN_0c8413cc(*(undefined2 *)(iVar3 + 0x182),1);
        *(undefined4 *)(iVar11 + 0x434) = uVar5;
        iVar12 = iVar12 + 0x18;
        iVar11 = iVar11 + 0x10;
        if (uVar13 == uVar9) break;
        iVar3 = *(int *)(param_1 + 600);
        uVar10 = uVar13;
      }
    }
  }
  (*(code *)0x1c0658c5)(param_1 + 0xc0,puVar1);
  return;
}


