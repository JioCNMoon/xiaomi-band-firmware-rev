// wrist_up_show_notification @ 0xc12bcb0  (thumb)

uint wrist_up_show_notification(int param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iVar5 = *(int *)(param_1 + 0xc);
  if ((int)((uint)*(byte *)(iVar5 + 0x208) << 0x19) < 0) {
    *(byte *)(iVar5 + 0x208) = *(byte *)(iVar5 + 0x208) & 0xbf;
  }
  uVar1 = func_0x0c456a8c();
  if ((((uVar1 == 0) &&
       (uVar4 = *(byte *)(iVar5 + 0x208) & 0x10, (*(byte *)(iVar5 + 0x208) & 0x10) == 0)) &&
      ((uVar1 = uVar4, *(char *)(iVar5 + 0xb0) != '\x02' || (*(char *)(iVar5 + 0x206) != '\0')))) &&
     (iVar2 = func_0x0c475700(*(undefined4 *)(iVar5 + 0x2ac)), iVar2 == 0)) {
    if ((int)((uint)*(byte *)(param_1 + 0x66f) << 0x1f) < 0) {
      uStack_1c = 0x800;
      iStack_28 = iVar2;
      iStack_24 = iVar2;
      iStack_20 = iVar2;
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x2b4) == 0) {
        uVar3 = 0x2c655669;
        if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x209) & 0x10) != 0) {
          uVar3 = 0x2c655664;
        }
        uVar4 = func_0x0c13c7d0(&iStack_28,0x2c65567e,uVar3,param_1 + 0xd10,param_1 + 0xcd8,
                                *(undefined4 *)(param_1 + 0xd40),*(undefined4 *)(param_1 + 0xd08));
      }
      else {
        uVar4 = func_0x0c13bfb4(&iStack_28,0x2c65566e,0xf);
      }
      if (uVar4 != 0) {
        return uVar4;
      }
      uVar4 = func_0x0c451c58(&iStack_28,param_1,param_1 + 0xcb0,0,0,0);
      if (uVar4 != 0) {
        return uVar4;
      }
    }
    if (*(int *)(*(int *)(iVar5 + 0x234) + 0x4c) << 0x1f < 0) {
      uVar1 = message_result_cb(param_1,param_2);
    }
    else {
      *param_2 = 1;
    }
  }
  return uVar1;
}


