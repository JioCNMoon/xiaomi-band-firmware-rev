// Connection_Packet_Type_Changed @ 0xc389988  (thumb)

void Connection_Packet_Type_Changed(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  FUN_0c38ee78();
  *(uint *)(param_1 + 0x810) = *(int *)(param_1 + 0x810) + (uint)*(byte *)(param_2 + 0x1a);
  *(byte *)(param_1 + 0x75f) =
       *(byte *)(param_1 + 0x75f) & 0xf |
       (byte)((*(int *)(param_2 + 0x10) - *(int *)(param_3 + 0x10) & 0xfU) << 4);
  *(undefined1 *)(param_1 + 0x761) = *(undefined1 *)(param_2 + 0x1a);
  *(char *)(param_1 + 0x760) = (char)*(undefined4 *)(param_2 + 8);
  *(char *)(param_1 + 0x767) = (char)*(undefined2 *)(param_2 + 0x24);
  uVar5 = FUN_0c67ddfc((float)*(byte *)(param_2 + 0x1a));
  _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xcccccccd,0x400ccccc);
  uVar1 = FUN_0c67e45c();
  *(undefined2 *)(param_1 + 0x765) = uVar1;
  iVar2 = FUN_0c36741c(param_1 + 8,param_1 + 0x75f,9);
  if (iVar2 != 9) {
    uVar4 = *(undefined4 *)(param_1 + 0x658);
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb75528,0x2cb71b50,uVar4,*puVar3);
  }
  *(int *)(param_1 + 0x752) = *(int *)(param_1 + 0x752) + 1;
  return;
}


