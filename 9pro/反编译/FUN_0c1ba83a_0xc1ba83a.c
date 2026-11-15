//  @ 0xc1ba83a  (thumb)

void FUN_0c1ba83a(undefined4 param_1,int param_2,undefined2 *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  
  if (param_2 == 0) {
    uVar5 = 0xff;
  }
  else {
    uVar5 = FUN_0c1ba6c8();
    if (uVar5 < 3) {
      *(undefined1 *)((int)param_3 + 3) = 0;
      *(undefined1 *)(param_3 + 0x14) = 0;
      *(undefined1 *)(param_3 + 0x19) = 0;
      *(undefined1 *)(param_3 + 0x1e) = 0;
      *(undefined1 *)(param_3 + 0x26) = 0;
      return;
    }
    uVar2 = FUN_0c1ba82c(param_1,param_2);
    *(undefined1 *)(param_3 + 1) = uVar2;
  }
  uVar3 = FUN_0c1ba6ba(param_1,param_2);
  *param_3 = uVar3;
  if (*(char *)((int)param_3 + 3) != '\0') {
    uVar6 = FUN_0c1ba690(param_1,param_2);
    *(char *)((int)param_3 + 3) = (char)uVar6;
    if (2 < uVar6) {
      uVar7 = item_status_change(param_1,param_2);
      *(undefined4 *)(param_3 + 2) = uVar7;
      iVar8 = func_0x0c1c427c(param_1,param_2,0x26);
      if ((iVar8 == 0) || ((*(byte *)(iVar8 + 0x11) & 7) == 0)) {
        bVar1 = func_0x0c1c427c(param_1,param_2,0x23);
        *(byte *)((int)param_3 + 0x19) = *(byte *)((int)param_3 + 0x19) & 0xf8 | bVar1 & 7;
        if ((bVar1 & 7) != 0) {
          uVar7 = item_status_change(param_1,param_2);
          *(undefined4 *)(param_3 + 4) = uVar7;
          uVar7 = func_0x0c1c427c(param_1,param_2,0x22);
          uVar7 = func_0x0c1c43ce(param_1,param_2,uVar7);
          *(undefined4 *)(param_3 + 8) = uVar7;
          uVar2 = func_0x0c1c427c(param_1,param_2,0x24);
          *(undefined1 *)(param_3 + 6) = uVar2;
          uVar2 = func_0x0c1c427c(param_1,param_2,0x25);
          *(undefined1 *)(param_3 + 10) = uVar2;
        }
        uVar6 = func_0x0c1c427c(param_1,param_2,0x27);
        *(byte *)((int)param_3 + 0x19) =
             *(byte *)((int)param_3 + 0x19) & 199 | (byte)((uVar6 & 7) << 3);
      }
      else {
        watch_breath(param_3 + 4,iVar8,0x14);
      }
    }
  }
  iVar8 = FUN_0c1ba6ac(param_1,param_2);
  param_3[0x18] = (short)iVar8;
  if ((iVar8 != 0) && (*(char *)(param_3 + 0x19) != '\0')) {
    uVar6 = FUN_0c1ba69e(param_1,param_2);
    *(char *)(param_3 + 0x19) = (char)uVar6;
    if (2 < uVar6) {
      uVar6 = FUN_0c1ba74a(param_1,param_2);
      *(byte *)((int)param_3 + 0x33) =
           *(byte *)((int)param_3 + 0x33) & 0xc1 | (byte)((uVar6 & 0x1f) << 1);
      uVar7 = func_0x0c1c427c(param_1,param_2,0x30);
      uVar7 = func_0x0c1c43ce(param_1,param_2,uVar7);
      *(undefined4 *)(param_3 + 0x16) = uVar7;
    }
  }
  sVar4 = func_0x0c1c427c(param_1,param_2,0x35);
  param_3[0x1c] = sVar4;
  if ((sVar4 != 0) && (*(char *)(param_3 + 0x1e) != '\0')) {
    bVar1 = func_0x0c1c427c(param_1,param_2,0x37);
    *(byte *)(param_3 + 0x1e) = bVar1;
    if (2 < bVar1) {
      uVar3 = func_0x0c1c427c(param_1,param_2,0x38);
      param_3[0x1d] = uVar3;
      uVar7 = func_0x0c1c427c(param_1,param_2,0x36);
      uVar7 = func_0x0c1c43ce(param_1,param_2,uVar7);
      *(undefined4 *)(param_3 + 0x1a) = uVar7;
    }
  }
  if (*(char *)(param_3 + 0x14) != '\0') {
    iVar8 = func_0x0c1c427c(param_1,param_2,0x28);
    *(int *)(param_3 + 0xe) = iVar8;
    if (iVar8 != 0) {
      bVar1 = func_0x0c1c427c(param_1,param_2,0x29);
      *(byte *)(param_3 + 0x14) = bVar1;
      if (2 < bVar1) {
        iVar8 = func_0x0c1c1780(*(undefined4 *)(param_3 + 0xe));
        if (iVar8 == 2) {
          uVar7 = FUN_0c1ba7f6(param_1,param_2);
          *(undefined4 *)(param_3 + 0x10) = uVar7;
          uVar7 = FUN_0c1ba7ce(param_1,param_2);
          *(undefined4 *)(param_3 + 0x12) = uVar7;
        }
        else {
          uVar7 = func_0x0c1c427c(param_1,param_2,0x2a);
          uVar7 = func_0x0c1c43ce(param_1,param_2,uVar7);
          *(undefined4 *)(param_3 + 0x12) = uVar7;
          uVar2 = func_0x0c1c427c(param_1,param_2,0x2b);
          *(undefined1 *)((int)param_3 + 0x29) = uVar2;
          iVar8 = func_0x0c1c427c(param_1,param_2,0x2c);
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          *(char *)(param_3 + 0x15) = (char)iVar8;
        }
      }
    }
  }
  if (*(char *)(param_3 + 0x26) != '\0') {
    sVar4 = func_0x0c1c427c(param_1,param_2,0x40);
    param_3[0x22] = sVar4;
    if ((sVar4 != 0) && (2 < *(byte *)(param_3 + 0x26))) {
      bVar1 = func_0x0c1c427c(param_1,param_2,0x45);
      *(byte *)(param_3 + 0x26) = bVar1;
      if (2 < bVar1) {
        uVar3 = func_0x0c1c427c(param_1,param_2,0x41);
        param_3[0x23] = uVar3;
        uVar3 = func_0x0c1c427c(param_1,param_2,0x42);
        param_3[0x24] = uVar3;
        uVar3 = func_0x0c1c427c(param_1,param_2,0x43);
        param_3[0x25] = uVar3;
        uVar7 = func_0x0c1c427c(param_1,param_2,0x44);
        uVar7 = func_0x0c1c43ce(param_1,param_2,uVar7);
        *(undefined4 *)(param_3 + 0x20) = uVar7;
      }
    }
  }
  if ((param_2 != 0) && (uVar5 < 0xfd)) {
    uVar2 = (undefined1)
            ((uint)((int)(short)(ushort)*(byte *)(param_3 + 0x26) * (int)(short)uVar5) >> 8);
    *(undefined1 *)((int)param_3 + 3) = uVar2;
    *(undefined1 *)(param_3 + 0x14) = uVar2;
    *(undefined1 *)(param_3 + 0x19) = uVar2;
    *(undefined1 *)(param_3 + 0x1e) = uVar2;
    *(undefined1 *)(param_3 + 0x26) = uVar2;
  }
  return;
}


