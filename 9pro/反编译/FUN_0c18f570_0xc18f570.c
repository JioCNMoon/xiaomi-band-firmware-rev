//  @ 0xc18f570  (thumb)

void FUN_0c18f570(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x182);
  *(undefined1 *)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x108) + 4) = 0x16;
  *(undefined1 *)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x108) + 6) = 8;
  *(undefined1 *)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x108) + 7) = 9;
  *(undefined1 *)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x108) + 8) = 2;
  *(undefined2 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x80) = 8;
  *(undefined2 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x90) = 0xe;
  pbVar2 = *(byte **)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0);
  *pbVar2 = *pbVar2 & 0xf0;
  pbVar2 = *(byte **)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0);
  *pbVar2 = *pbVar2 & 0xf;
  *(undefined4 *)(param_1 + 0x2ba) = 0;
  *(undefined4 *)(param_1 + 0x2be) = 0;
  *(undefined4 *)(param_1 + 0x2c2) = 0;
  *(undefined4 *)(param_1 + 0x2c6) = 0;
  *(undefined4 *)(param_1 + 0x2ca) = 0;
  *(undefined4 *)(param_1 + 0x2ce) = 0;
  *(undefined4 *)(param_1 + 0x2d2) = 0;
  *(undefined4 *)(param_1 + 0x2d6) = 0;
  iVar3 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
  func_0x0c474d6a(*(undefined4 *)(iVar3 + 0xb0),0xb,0,iVar3,param_4);
  func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),10);
  func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),0x15);
  func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),0x17);
  func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),0x19);
  func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),0x29);
  func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),0x25);
  iVar3 = *(int *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x544);
  if ((iVar3 - 4U < 2) || (iVar3 == 0xf)) {
    func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),2);
    func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),0xd);
    func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),0x1d);
    pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0xf);
    pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x10);
  }
  pbVar2 = *(byte **)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb4);
  *pbVar2 = *pbVar2 & 0xf0;
  pbVar2 = *(byte **)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb4);
  *pbVar2 = *pbVar2 & 0xf;
  iVar3 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
  if (*(int *)(iVar3 + 0x544) != 1) {
    pillar_refresh(iVar3,0x1f);
    pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x20);
    func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),0x16);
    func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),0x19);
    func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),0x2d);
    func_0x0c474d6a(*(undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0),0x31);
    pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x4d);
    pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x4e);
    pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x59);
    pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x53);
    pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x54);
    pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x55);
    pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x56);
    pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x57);
    pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x58);
  }
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,4);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x21);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x44);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x45);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x46);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x47);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x48);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x49);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x4a);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x4b);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x4c);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x4f);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x50);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x51);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x52);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x1d);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x1e);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x29);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x2a);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x2b);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x2c);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x2d);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x2e);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x2f);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x30);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x31);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x32);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x5b);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x5c);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x5d);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x5e);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x5f);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x60);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x61);
  pillar_refresh(*(int *)(*piVar1 + -0xc) + (int)piVar1,0x62);
  return;
}


