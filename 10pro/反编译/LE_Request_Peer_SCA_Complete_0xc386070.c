// LE_Request_Peer_SCA_Complete @ 0xc386070  (FUN_0c3a2658)

void LE_Request_Peer_SCA_Complete(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 uVar5;
  
  func_0x0c38ee78(*(int *)(*param_1 + -0xc) + (int)param_1);
  param_1[0x31] = param_1[0x31] + (uint)*(byte *)(param_2 + 0x1b);
  bVar4 = *(byte *)((int)param_1 + 0x1b) & 0xf |
          (byte)((*(int *)(param_2 + 0x10) - *(int *)(param_3 + 0x10) & 0xfU) << 4);
  *(byte *)((int)param_1 + 0x1b) = bVar4;
  *(char *)(param_1 + 7) = (char)*(undefined4 *)(param_2 + 8);
  iVar2 = (uint)(*(float *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x668) < 65535.0) << 0x1f;
  if (-1 < iVar2) {
    bVar4 = 0;
  }
  if (iVar2 < 0) {
    bVar4 = *(byte *)(param_2 + 0x18);
  }
  bVar1 = *(byte *)((int)param_1 + 0x1d);
  if (iVar2 < 0) {
    bVar4 = bVar4 & 0x3f;
  }
  *(byte *)((int)param_1 + 0x1d) = bVar1 & 0xc0 | bVar4 & 0x3f;
  *(byte *)((int)param_1 + 0x1d) =
       bVar1 & 0x80 | bVar4 & 0x3f | (byte)((*(byte *)(param_2 + 0x19) & 1) << 6);
  *(byte *)((int)param_1 + 0x1d) =
       *(byte *)((int)param_1 + 0x1d) & 0x7f | (byte)((*(byte *)(param_2 + 0x29) & 1) << 7);
  *(undefined1 *)((int)param_1 + 0x1e) = *(undefined1 *)(param_2 + 0x1b);
  *(char *)((int)param_1 + 0x21) = (char)*(undefined2 *)(param_2 + 0x24);
  *(undefined2 *)((int)param_1 + 0x1f) = *(undefined2 *)(param_2 + 0x1c);
  iVar2 = func_0x0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 8,(int)param_1 + 0x1b,7);
  if (iVar2 != 7) {
    uVar5 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
    puVar3 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75528,0x2cb71b50,uVar5,*puVar3);
  }
  param_1[2] = param_1[2] + 1;
  return;
}


