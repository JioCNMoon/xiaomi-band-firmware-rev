//  @ 0xc218d34  (thumb)

undefined4 * FUN_0c218d34(undefined4 *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)func_0x0c071170(0x10);
    uVar3 = func_0x0c071170((uint)*(ushort *)(param_1 + 2) << 5);
    puVar2[3] = uVar3;
    uVar3 = param_1[1];
    *puVar2 = *param_1;
    puVar2[1] = uVar3;
    uVar1 = *(ushort *)(param_1 + 2);
    uRam200cada8 = (uint)uVar1;
    *(ushort *)(puVar2 + 2) = uVar1;
    func_0x0c06b0e8(6,0x2c69a251,0x2c69a05d,0x2c69bb92,(uint)uVar1);
    for (iVar6 = 0; iVar6 < (int)(uint)*(ushort *)(param_1 + 2); iVar6 = iVar6 + 1) {
      puVar7 = (undefined4 *)(param_1[3] + iVar6 * 0x20);
      *(undefined1 *)(puVar2[3] + iVar6 * 0x20 + 0x10) = *(undefined1 *)(puVar7 + 4);
      uVar3 = puVar7[7];
      iVar4 = puVar2[3] + iVar6 * 0x20;
      *(undefined4 *)(iVar4 + 0x18) = puVar7[6];
      *(undefined4 *)(iVar4 + 0x1c) = uVar3;
      uVar3 = puVar7[1];
      puVar5 = (undefined4 *)(puVar2[3] + iVar6 * 0x20);
      *puVar5 = *puVar7;
      puVar5[1] = uVar3;
      iVar4 = puVar2[3];
      uVar3 = func_0x0c06756c(puVar7[2]);
      *(undefined4 *)(iVar4 + iVar6 * 0x20 + 8) = uVar3;
      *(undefined4 *)(puVar2[3] + iVar6 * 0x20 + 0xc) = puVar7[3];
      func_0x0c06b0e8(6,0x2c69a278,0x2c69a05d,0x2c69bb92,puVar7[2]);
    }
  }
  return puVar2;
}


