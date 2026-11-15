// fill_event_latest_data @ 0xc18f57a  (thumb)

void fill_event_latest_data(int *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 4) = param_3;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 6) = 8;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 7) = 9;
  *(undefined1 *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x108) + 8) = 2;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x80) = 8;
  *(undefined2 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x90) = 0xe;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0);
  *pbVar1 = *pbVar1 & 0xf;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  func_0x0c474d6a(*(undefined4 *)(iVar2 + 0xb0),0xb,0,iVar2,param_4);
  func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),10);
  func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0x15);
  func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0x17);
  func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0x19);
  func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0x29);
  func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0x25);
  iVar2 = *(int *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x544);
  if ((iVar2 - 4U < 2) || (iVar2 == 0xf)) {
    func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),2);
    func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0xd);
    func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0x1d);
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0xf);
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x10);
  }
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb4);
  *pbVar1 = *pbVar1 & 0xf0;
  pbVar1 = *(byte **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb4);
  *pbVar1 = *pbVar1 & 0xf;
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  if (*(int *)(iVar2 + 0x544) != 1) {
    pillar_refresh(iVar2,0x1f);
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x20);
    func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0x16);
    func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0x19);
    func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0x2d);
    func_0x0c474d6a(*(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xb0),0x31);
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x4d);
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x4e);
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x59);
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x53);
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x54);
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x55);
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x56);
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x57);
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x58);
  }
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,4);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x21);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x44);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x45);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x46);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x47);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x48);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x49);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x4a);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x4b);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x4c);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x4f);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x50);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x51);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x52);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x1d);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x1e);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x29);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x2a);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x2b);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x2c);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x2d);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x2e);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x2f);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x30);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x31);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x32);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x5b);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x5c);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x5d);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x5e);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x5f);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x60);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x61);
  pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x62);
  return;
}


