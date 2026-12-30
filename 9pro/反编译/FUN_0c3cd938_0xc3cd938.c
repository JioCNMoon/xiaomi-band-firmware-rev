// FUN_0c3cd938 @ 0xc3cd938  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cd938(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar8 = param_2;
  FUN_0c06b0e8(6,_FUN_0c3cd9d8,0x2c74ea2c,0x2c75113e,param_1,param_2);
  if (param_2 == 0) {
    if (sRam200d1100 != 0) {
      while (piVar1 = piRam200d110c, piRam200d110c != (int *)0x0) {
        pcVar6 = *(code **)(*piRam200d110c + 0x1c);
        if (pcVar6 == (code *)0x0) {
          uVar3 = (uint)*(ushort *)(*piRam200d110c + 0x10);
          uVar2 = 0x2c750011;
        }
        else {
          uVar3 = (*pcVar6)();
          uVar2 = 0x2c74fffb;
        }
        FUN_0c06b0e8(6,uVar2,0x2c74ea2c,0x2c750f8a,uVar3,iVar8);
        (**(code **)(iRam200a1de8 + 0x2c))(*piVar1,2);
        puVar7 = (undefined4 *)piVar1[5];
        while (puVar7 != (undefined4 *)0x0) {
          uVar2 = *puVar7;
          puVar7 = *(undefined4 **)((int)puVar7 + piVar1[3]);
          FUN_0c3cd608(uVar2);
        }
      }
      return;
    }
    uVar2 = 6;
    uVar5 = 0x2c7510d0;
    uVar4 = 0x2c74ffd8;
  }
  else {
    uVar2 = 4;
    uVar5 = 0x2c75113e;
    uVar4 = 0x2c750027;
  }
  FUN_0c06b0e8(uVar2,uVar4,0x2c74ea2c,uVar5,param_1,iVar8);
  return;
}


