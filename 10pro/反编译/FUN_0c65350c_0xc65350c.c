// FUN_0c65350c @ 0xc65350c  (thumb)

undefined4 FUN_0c65350c(int param_1,undefined1 param_2,undefined1 *param_3)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 uStack_19;
  
  puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x18);
  callback(puVar4 + 4);
  switch(param_2) {
  case 0:
    if (param_3 != (undefined1 *)0x0) {
      param_3 = (undefined1 *)0x1;
    }
    (**(code **)(*(int *)puVar4[1] + 8))((int *)puVar4[1],*(undefined1 *)(puVar4 + 9),param_3);
    break;
  case 1:
    if (param_3 != (undefined1 *)0x0) {
      param_3 = (undefined1 *)0x1;
    }
    (**(code **)(*(int *)puVar4[1] + 8))((int *)puVar4[1],*(undefined1 *)(puVar4 + 8),param_3);
    break;
  case 2:
    if (((uint)param_3 & 0xff) == 1) {
      if (puVar4[1] == 0) {
        FUN_0c130d20(7,0x2cc16de0);
      }
      else {
        bVar2 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar3 = getBasePriority();
          bVar2 = (byte)uVar3;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(*(int *)puVar4[1] + 4))((int *)puVar4[1],*(undefined1 *)(puVar4 + 7),2,6);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar2);
        }
        uRam20126ee1 = SUB41(param_3,0);
      }
    }
    else if (((uint)param_3 & 0xff) == 2) {
      bVar2 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar3 = getBasePriority();
        bVar2 = (byte)uVar3;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      (**(code **)(*(int *)puVar4[1] + 4))((int *)puVar4[1],*(undefined1 *)(puVar4 + 7),2,0);
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar2);
      }
      uRam20126ee1 = 0;
    }
    break;
  case 3:
    if (param_3 != (undefined1 *)0x0) {
      param_3 = (undefined1 *)0x1;
    }
    (**(code **)(*(int *)puVar4[1] + 8))((int *)puVar4[1],*(undefined1 *)(puVar4 + 10),param_3);
    break;
  case 4:
    evt_sendconfirm(0x20126ed4);
    break;
  case 5:
    if (param_3 == (undefined1 *)0x0) {
      uVar3 = 1;
      goto LAB_0c65354e;
    }
    uStack_19 = 0;
    (**(code **)(*(int *)puVar4[1] + 0xc))((int *)puVar4[1],*(undefined1 *)(puVar4 + 7),&uStack_19);
    *param_3 = uStack_19;
    break;
  case 6:
    if (param_3 != (undefined1 *)0x0) {
      param_3 = (undefined1 *)0x1;
    }
    uRam20126ee0 = SUB41(param_3,0);
    break;
  case 7:
    uVar3 = (**(code **)(*(int *)*puVar4 + 4))();
    FUN_0c130d20(6,0x2cc16e0c,0x2cd4bdc0,uVar3);
  }
  uVar3 = 0;
LAB_0c65354e:
  evt_sendconfirm(puVar4 + 4);
  return uVar3;
}


