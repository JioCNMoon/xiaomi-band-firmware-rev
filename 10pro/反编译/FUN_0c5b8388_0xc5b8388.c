// FUN_0c5b8388 @ 0xc5b8388  (thumb)

void FUN_0c5b8388(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FUN_0c130d20(4,0x2cb86680,0x2cbe9948,0x2cd400bc);
  iVar3 = *(int *)(param_1 + 8);
  uVar4 = FUN_0c67ddd8(iVar3 % 100,iVar3 * 0x51eb851f);
  uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar5 = FUN_0c67ddd8(iVar3 / 100);
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                     (int)((ulonglong)uVar5 >> 0x20));
  iVar3 = FUN_0c5b27d0(uVar1,*(undefined4 *)(param_1 + 4));
  puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x10);
  if (iVar3 == 0) {
    *puVar2 = 0xe0;
    uVar1 = async_complete_screen_state_change(1);
    puVar2[1] = uVar1;
    iVar3 = iRam201202ac;
    puVar2[3] = 2;
    *(undefined2 *)(puVar2 + 2) = 0;
    FUN_0c6751c4(iVar3 + 0xf8,0,puVar2);
    FUN_0c67cc08(0);
    FUN_0c981584(0x2bffef,0,0);
  }
  else {
    *puVar2 = 0xe2;
    uVar1 = async_complete_screen_state_change(1);
    puVar2[1] = uVar1;
    iVar3 = iRam201202ac;
    *(undefined2 *)(puVar2 + 2) = 0;
    puVar2[3] = 2;
    FUN_0c6751c4(iVar3 + 0xf8,0,puVar2);
    FUN_0c67cc08(0);
  }
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd400bc);
  return;
}


