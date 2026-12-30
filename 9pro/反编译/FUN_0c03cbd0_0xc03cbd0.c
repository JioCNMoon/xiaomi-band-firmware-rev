// FUN_0c03cbd0 @ 0xc03cbd0  (thumb)

void FUN_0c03cbd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  uVar5 = param_4;
  if (param_1 != (undefined4 *)0x0) goto LAB_0c03cbe2;
  uVar2 = 0x113;
  do {
    param_1 = (undefined4 *)FUN_0c064b8a(0x2c5d905b,uVar2,0,param_4,uVar5);
LAB_0c03cbe2:
    param_4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      param_4 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    puVar3 = (undefined4 *)0x0;
    for (puVar4 = *(undefined4 **)(iRam200b11d0 + 0x7c); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)*puVar4) {
      if (param_1 == puVar4) {
        if (puVar3 == (undefined4 *)0x0) {
          *(undefined4 *)(iRam200b11d0 + 0x7c) = *param_1;
        }
        else {
          *puVar3 = *param_1;
        }
        *param_1 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(param_4 & 0xff);
        }
        FUN_0c03cb70(param_1 + 1,puVar3,0,param_4 & 0xff);
        return;
      }
      puVar3 = puVar4;
    }
    uVar2 = 0x67;
  } while( true );
}


