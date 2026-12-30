// FUN_0c7c3680 @ 0xc7c3680  (thumb)

void FUN_0c7c3680(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)callback_temp();
  if ((param_1 == 0) || (param_3 == 0)) {
    FUN_0c7c3440(3,0x2cc915ac,0x2cc91604,0xb5,0x2cc91604);
    return;
  }
  if (0x2d < param_4) {
    iVar4 = (param_4 / 0x2e) * 0x2e + param_3;
    do {
      while( true ) {
        uVar5 = FUN_0c67ddfc(*(undefined4 *)(param_3 + 10));
        uVar5 = _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x54442d18,0x400921fb);
        uVar5 = _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x40668000)
        ;
        uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar2 = FUN_0c67e3cc((int)uVar5,uVar3,0x54442d18,0x400921fb);
        if (iVar2 != 0) {
          uVar5 = FUN_0c67db3c((int)uVar5,uVar3,0x54442d18,0x401921fb);
        }
        *puVar1 = uVar5;
        uVar5 = FUN_0c67ddb8(*(undefined1 *)(param_3 + 9));
        puVar1[1] = uVar5;
        iVar2 = FUN_0c7a20a0(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xb0),puVar1)
        ;
        if (iVar2 != 0) break;
        FUN_0c7c3440(3,0x2cc8d518,0x2cc91604,0xc2);
        param_3 = param_3 + 0x2e;
        if (iVar4 == param_3) goto LAB_0c7c3732;
      }
      param_3 = param_3 + 0x2e;
    } while (iVar4 != param_3);
  }
LAB_0c7c3732:
  FUN_0c7a1cc4(puVar1);
  return;
}


