// FUN_0c526bf8 @ 0xc526bf8  (thumb)

void FUN_0c526bf8(undefined2 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  *(undefined2 *)(param_4 + 8) = param_1;
  *(undefined4 *)(param_4 >> 0x11) = param_2;
  uVar1 = uRam00000015;
  puVar5 = (undefined4 *)(param_4 >> 0x11);
  puVar5[7] = uRam00000015;
  iVar3 = puVar5[1];
  uVar4 = puVar5[2];
  uVar6 = puVar5[3];
  uStack00000004 = puVar5[4];
  uStack00000000 = uVar6;
  uStack00000008 = param_3;
  FUN_0c40a130(iVar3,uVar1,uVar6,*puVar5);
  iVar2 = func_0x0c4c86e0(*(undefined4 *)(iVar3 + 0x48),uVar6);
  if (iVar2 != 0) {
    func_0x0c4c8420(iVar2,0x140);
    iVar7 = *(int *)(iVar3 + 0x68);
    iVar2 = *(int *)(iVar3 + 0x6c);
    if ((iVar7 != 0) && (iVar2 != 0)) {
      func_0x0c4c8628(iVar7,0xa0,0x50);
      func_0x0c4c8628(iVar2,0xa0,0x50);
      uStack00000000 = 0xfffffffe;
      func_0x0c4c8ef0(iVar7,uVar4,4,5);
      uStack00000000 = 0xfffffffe;
      func_0x0c4c8ef0(iVar2,uVar4,6,0xfffffffb);
    }
  }
  return;
}


