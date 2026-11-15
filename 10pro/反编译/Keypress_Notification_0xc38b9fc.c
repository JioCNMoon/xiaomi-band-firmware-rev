// Keypress_Notification @ 0xc38b9fc  (FUN_0c3a2658)

void Keypress_Notification(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  func_0x0c38ee78();
  bVar1 = (char)*(undefined4 *)(param_2 + 0xc) - (char)*(undefined4 *)(param_3 + 0xc) & 0xf;
  *(byte *)(param_1 + 0x765) = *(byte *)(param_1 + 0x765) & 0xf0 | bVar1;
  *(byte *)(param_1 + 0x765) =
       bVar1 | (byte)((*(int *)(param_2 + 0x10) - *(int *)(param_3 + 0x10) & 0xfU) << 4);
  *(char *)(param_1 + 0x766) = (char)*(undefined4 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 0x767) = *(undefined1 *)(param_2 + 0x1a);
  *(uint *)(param_1 + 0x854) = *(int *)(param_1 + 0x854) + (uint)*(byte *)(param_2 + 0x1b);
  *(undefined1 *)(param_1 + 0x768) = *(undefined1 *)(param_2 + 0x28);
  *(short *)(param_1 + 0x76f) = (short)*(undefined4 *)(param_2 + 0x20);
  *(char *)(param_1 + 0x76e) = (char)*(undefined2 *)(param_2 + 0x24);
  *(undefined2 *)(param_1 + 0x771) = *(undefined2 *)(param_2 + 0x32);
  *(byte *)(param_1 + 0x76a) =
       *(byte *)(param_1 + 0x76a) & 0x1f | (byte)((*(byte *)(param_2 + 0x2c) & 7) << 5);
  *(char *)(param_1 + 0x76b) = (char)(((uint)*(ushort *)(param_2 + 0x2c) << 0x15) >> 0x18);
  *(byte *)(param_1 + 0x76c) =
       *(byte *)(param_1 + 0x76c) & 0xfc | (byte)(((uint)*(byte *)(param_2 + 0x2d) << 0x1b) >> 0x1e)
  ;
  *(undefined2 *)(param_1 + 0x773) = *(undefined2 *)(param_2 + 0x2a);
  *(undefined2 *)(param_1 + 0x775) = *(undefined2 *)(param_2 + 0x2e);
  iVar2 = func_0x0c36741c(param_1 + 8,param_1 + 0x765,0x12);
  if (iVar2 != 0x12) {
    uVar4 = *(undefined4 *)(param_1 + 0x658);
    puVar3 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb75528,0x2cb71b50,uVar4,*puVar3);
  }
  *(int *)(param_1 + 0x752) = *(int *)(param_1 + 0x752) + 1;
  return;
}


