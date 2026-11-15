//  @ 0xc38bce4  (thumb)

void FUN_0c38bce4(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  byte bStack_70;
  undefined1 auStack_6f [3];
  uint uStack_6c;
  undefined1 *puStack_68;
  byte bStack_64;
  undefined1 auStack_63 [3];
  uint uStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  func_0x0c392730(&bStack_64,param_1,0x39);
  func_0x0c392730(&bStack_70,param_1,0x3a);
  func_0x0c0781a8(&uStack_7c,0x2c6599dd,4);
  uStack_34 = 0x36;
  iVar1 = miwear_media_session_player_control(param_1 + 0x210,&uStack_34);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0xc) == '\0') {
      uVar2 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(iVar1 + 0x10));
      func_0x0c3b3fa0(&uStack_34,uVar2);
      if ((int)(uStack_7c << 0x1f) < 0) {
        func_0x0c4908d4(uStack_74,uStack_7c & 0xfffffffe);
      }
      uStack_7c = uStack_34;
      uStack_78 = uStack_30;
      uStack_74 = uStack_2c;
    }
    else if (*(char *)(iVar1 + 0xc) == '\x01') {
      func_0x0c3b3f1c(&uStack_34,*(undefined4 *)(iVar1 + 0x10));
      puVar3 = (uint *)func_0x0c07833a(&uStack_34,0x2c63643d);
      uStack_40 = *puVar3;
      uStack_3c = puVar3[1];
      uStack_38 = puVar3[2];
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      if ((int)(uStack_7c << 0x1f) < 0) {
        func_0x0c4908d4(uStack_74,uStack_7c & 0xfffffffe);
      }
      uStack_7c = uStack_40;
      uStack_78 = uStack_3c;
      uStack_74 = uStack_38;
      func_0x0c0761d8(&uStack_34);
    }
  }
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if (-1 < (int)((uint)bStack_64 << 0x1f)) {
    uStack_60 = (uint)(bStack_64 >> 1);
    puStack_5c = auStack_63;
  }
  func_0x0c0780e8(&uStack_34,puStack_5c,uStack_60,uStack_60 + 1);
  func_0x0c0782c0(&uStack_34,0x2c6ba5dc,1);
  if (-1 < (int)((uint)bStack_70 << 0x1f)) {
    uStack_6c = (uint)(bStack_70 >> 1);
    puStack_68 = auStack_6f;
  }
  puVar3 = (uint *)func_0x0c0782c0(&uStack_34,puStack_68,uStack_6c);
  uStack_40 = *puVar3;
  uStack_3c = puVar3[1];
  uStack_38 = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar4 = (undefined4 *)func_0x0c07833a(&uStack_40,0x2c6ba5dc);
  uStack_4c = *puVar4;
  uStack_48 = puVar4[1];
  uStack_44 = puVar4[2];
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  uVar5 = uStack_74;
  uVar6 = uStack_78;
  if (-1 < (int)(uStack_7c << 0x1f)) {
    uVar5 = (int)&uStack_7c + 1;
    uVar6 = uStack_7c >> 1 & 0x7f;
  }
  puVar4 = (undefined4 *)func_0x0c0782c0(&uStack_4c,uVar5,uVar6);
  uStack_58 = *puVar4;
  uStack_54 = puVar4[1];
  uStack_50 = puVar4[2];
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = uStack_58;
  *(undefined4 *)(param_1 + 0xdc) = uStack_54;
  *(undefined4 *)(param_1 + 0xe0) = uStack_50;
  func_0x0c0761d8(&uStack_4c);
  func_0x0c0761d8(&uStack_40);
  func_0x0c0761d8(&uStack_34);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  func_0x0c0761d8(&uStack_7c);
  func_0x0c0761d8(&bStack_70);
  func_0x0c0761d8(&bStack_64);
  return;
}


