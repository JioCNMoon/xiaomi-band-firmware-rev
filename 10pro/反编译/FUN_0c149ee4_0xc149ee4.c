// FUN_0c149ee4 @ 0xc149ee4  (thumb)

undefined4
FUN_0c149ee4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  byte bVar3;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  if (1 < *(byte *)((int)param_1 + 9)) {
    *(byte *)((int)param_1 + 9) = *(byte *)((int)param_1 + 9) - 1;
    return 1;
  }
  J03n(param_1 + 10);
  FUN_0c148290(param_1 + 0x14);
  puVar6 = puRam200f66e8;
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (puRam200f66e8 != (undefined4 *)0x0) {
    if (param_1 != puRam200f66e8) {
      puVar2 = (undefined4 *)*puRam200f66e8;
      do {
        puVar7 = puVar2;
        if (param_1 == puVar7) {
          if (puRam200f66e8 != (undefined4 *)0x0) {
            if (param_1 == puRam200f66ec) {
              uVar4 = 0;
              puRam200f66ec = puVar6;
            }
            else {
              uVar4 = *param_1;
            }
            *puVar6 = uVar4;
            *puVar7 = 0;
            puVar7 = (undefined4 *)*puVar6;
            goto joined_r0x0c149f4c;
          }
        }
        else {
joined_r0x0c149f4c:
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c149f60;
        }
        puVar2 = (undefined4 *)*puVar7;
        puVar6 = puVar7;
      } while( true );
    }
    if (param_1 == puRam200f66ec) {
      puRam200f66ec = (undefined4 *)0x0;
      puRam200f66e8 = (undefined4 *)*puRam200f66e8;
    }
    else {
      puRam200f66e8 = (undefined4 *)*puRam200f66e8;
      *param_1 = 0;
    }
  }
LAB_0c149f60:
  uVar5 = (uint)bVar3;
  if ((int)((uint)*(byte *)(param_1 + 2) << 0x1f) < 0) {
    *param_1 = 0;
    puVar6 = param_1;
    if (puRam200f66f0 != (undefined4 *)0x0) {
      *puRam200f66f4 = param_1;
      puVar6 = puRam200f66f0;
    }
    puRam200f66f0 = puVar6;
    bVar1 = (bool)isCurrentModePrivileged();
    puRam200f66f4 = param_1;
    if (bVar1) {
      setBasePriority(uVar5);
    }
  }
  else {
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar5);
    }
    aod_alarm_cb(param_1,uVar5,puVar6,(uint)*(byte *)(param_1 + 2) << 0x1f,param_4);
  }
  return 0;
}


