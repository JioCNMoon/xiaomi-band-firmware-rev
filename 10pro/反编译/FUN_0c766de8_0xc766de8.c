// FUN_0c766de8 @ 0xc766de8  (thumb)

undefined4 * FUN_0c766de8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 4);
  puVar1 = (undefined4 *)ctrl_data_init(0x10);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar2 = (undefined4 *)ctrl_data_init(0x10);
  iVar5 = (1 - param_2) * 0x10 + 0x1e;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  iVar4 = param_2 * 0x10 + 0x1e;
  uVar6 = *(undefined4 *)(iVar7 + iVar5 + 4);
  *puVar2 = *(undefined4 *)(iVar7 + iVar5);
  puVar2[1] = uVar6;
  uVar6 = *(undefined4 *)(iVar7 + iVar4 + 4);
  puVar2[2] = *(undefined4 *)(iVar7 + iVar4);
  puVar2[3] = uVar6;
  FUN_0c765d1c(iVar7,puVar2,puVar1,uVar6,param_4);
  uVar3 = (uint)*(byte *)(iVar7 + 0x14);
  if ((uint)*(byte *)(iVar7 + 0x1b) <= (uint)*(byte *)(iVar7 + 0x14)) {
    uVar3 = (uint)*(byte *)(iVar7 + 0x1b);
  }
  if (0xf < uVar3) {
    status_init(puVar2);
    return puVar1;
  }
  func_0x0c4c8980(uVar3 + (int)puVar1,0,0x10 - uVar3);
  status_init(puVar2);
  return puVar1;
}


