// at_set_weather @ 0xc03ec60  (thumb)

undefined4 at_set_weather(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *extraout_r1;
  int iVar4;
  undefined4 *puVar5;
  byte bVar6;
  
  if (((param_1 != 0) && (puVar2 = *(undefined4 **)(param_1 + 0x14), puVar2 != (undefined4 *)0x0))
     && (param_4 = *(undefined4 **)(param_1 + 0x10), param_4 != (undefined4 *)0x0))
  goto LAB_0c03ec7a;
  uVar3 = 0x16f;
  do {
    while( true ) {
      func_0x0c064b8a(0x2c5d9172,uVar3,0);
      puVar2 = extraout_r1;
LAB_0c03ec7a:
      iVar4 = param_4[7];
      if (iVar4 != 0) break;
      uVar3 = 0x172;
    }
    bVar6 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar6 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    param_4 = (undefined4 *)0x0;
    for (puVar5 = *(undefined4 **)(iVar4 + 8); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)*puVar5) {
      if (puVar2 == puVar5) {
        if (param_4 == (undefined4 *)0x0) {
          *(undefined4 *)(iVar4 + 8) = *puVar5;
        }
        else {
          *param_4 = *puVar5;
        }
        FUN_0c03de3c(iVar4);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar6);
        }
        FUN_0c03ac38(puVar5 + 8);
        func_0x0c0707a4(puVar5);
        return 0;
      }
      param_4 = puVar5;
    }
    uVar3 = 0x183;
  } while( true );
}


