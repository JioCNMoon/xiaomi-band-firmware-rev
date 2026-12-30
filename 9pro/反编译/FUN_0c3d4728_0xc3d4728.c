// FUN_0c3d4728 @ 0xc3d4728  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3d4728(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  undefined2 *puVar5;
  ushort *puVar6;
  undefined8 uVar7;
  
  if (param_1 != 0) {
    uRam200d6c1c = *(undefined2 *)(*(int *)(param_1 + 0x18) + 6);
    uRam200d6c28 = *(undefined2 *)(*(int *)(param_1 + 0x18) + 4);
  }
  uVar4 = *(ushort *)(param_2 + 0x18) & 0xfff8;
  if (uVar4 == 0x2718) {
    puVar5 = (undefined2 *)0x200d6c1c;
  }
  else {
    if (uVar4 < 0x2719) {
      if (uVar4 == 0x2708) {
        puVar6 = (ushort *)0x200d6c1c;
      }
      else {
        if (uVar4 != 10000) {
          return;
        }
        puVar6 = (ushort *)0x200d6c28;
      }
      uVar3 = 0;
      uVar2 = (uint)*puVar6;
      goto LAB_0c3d4778;
    }
    if (uVar4 != 0x2720) {
      return;
    }
    puVar5 = (undefined2 *)0x200d6c28;
  }
  uVar7 = FUN_0c486004(*puVar5);
  FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),_FUN_0c3d47c8,0x3fc10624);
  fVar1 = (float)FUN_0c4866c8();
  uVar2 = (uint)fVar1;
  fVar1 = (fVar1 - (float)(longlong)(int)uVar2) * 256.0;
  uVar3 = (uint)(0.0 < fVar1) * (int)fVar1 & 0xff;
LAB_0c3d4778:
  FUN_0c3d469c(param_2,uVar2,uVar3);
  FUN_0c3d2d40();
  return;
}


