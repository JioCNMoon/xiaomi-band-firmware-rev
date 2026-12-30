// FUN_0c5b83b0 @ 0xc5b83b0  (thumb)

void FUN_0c5b83b0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r4;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = FUN_0c67ddd8();
  uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar5 = FUN_0c67ddd8();
  uVar1 = fusion_center_subscribe_all
                    ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                     (int)((ulonglong)uVar5 >> 0x20));
  iVar2 = FUN_0c5b27d0(uVar1,*(undefined4 *)(unaff_r4 + 4));
  puVar3 = (undefined4 *)async_complete_screen_state_change(1,0x10);
  if (iVar2 == 0) {
    *puVar3 = 0xe0;
    uVar1 = async_complete_screen_state_change(1);
    puVar3[1] = uVar1;
    iVar2 = iRam201202ac;
    puVar3[3] = 2;
    *(undefined2 *)(puVar3 + 2) = 0;
    FUN_0c6751c4(iVar2 + 0xf8,0,puVar3);
    FUN_0c67cc08(0);
    FUN_0c981584(0x2bffef,0,0);
  }
  else {
    *puVar3 = 0xe2;
    uVar1 = async_complete_screen_state_change(1);
    puVar3[1] = uVar1;
    iVar2 = iRam201202ac;
    *(undefined2 *)(puVar3 + 2) = 0;
    puVar3[3] = 2;
    FUN_0c6751c4(iVar2 + 0xf8,0,puVar3);
    FUN_0c67cc08(0);
  }
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd400bc);
  return;
}


