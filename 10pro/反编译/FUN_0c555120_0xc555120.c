// FUN_0c555120 @ 0xc555120  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c555120(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  FUN_0c554388();
  iVar2 = FUN_0c55b000();
  iVar3 = _FUN_0c5552cc;
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cbd4a68,0x2cbd4ddc,0x2cd3651c,*(undefined1 *)(param_1 + 8));
    uVar4 = *(byte *)(param_1 + 8) - 0x33 & 0xff;
    if (0x10 < uVar4) {
      return;
    }
    if (-1 < (int)((0x10807U >> uVar4) << 0x1f)) {
      return;
    }
    FUN_0c554638(0x24);
    return;
  }
  switch(*(undefined1 *)(param_1 + 8)) {
  case 0x24:
    FUN_0c130d20(6,0x2cbd4ab0,0x2cbd4ddc,0x2cd3651c);
    iVar3 = FUN_0c55b030();
    if (iVar3 == 0) {
      return;
    }
    cVar1 = *(char *)(_FUN_0c5552cc + 2);
    iVar3 = _FUN_0c5552cc;
    goto joined_r0x0c555240;
  case 0x33:
    FUN_0c130d20(6,0x2cbd47ac,0x2cbd4ddc,0x2cd3651c);
    break;
  case 0x34:
    FUN_0c130d20(6,0x2cbd47c0,0x2cbd4ddc,0x2cd3651c);
    uVar5 = (ushort)*(byte *)(iVar3 + 2);
    if (uVar5 == 2) goto code_r0x0c555176;
    uVar6 = 2;
code_r0x0c55528e:
    FUN_0c130d20(6,0x2cbd462c,0x2cbd4ddc,0x2cd364d8,uVar5,uVar6);
    goto LAB_0c55518c;
  case 0x35:
    FUN_0c130d20(6,0x2cbd47e4,0x2cbd4ddc,0x2cd3651c);
    cVar1 = *(char *)(iVar3 + 2);
joined_r0x0c555240:
    if (cVar1 == '\x03') {
      FUN_0c130d20(6,0x2cbd4658,0x2cbd4ddc,0x2cd364d8,3);
      *(undefined2 *)(iVar3 + 1) = 3;
      FUN_0c554788();
    }
    else {
      FUN_0c130d20(6,0x2cbd462c,0x2cbd4ddc,0x2cd364d8,cVar1,3);
    }
    FUN_0c981584(0x290001,8,1);
    return;
  case 0x38:
    FUN_0c130d20(6,0x2cbd4850,0x2cbd4ddc,0x2cd3651c);
    break;
  case 0x3e:
    FUN_0c130d20(6,0x2cbd4a9c,0x2cbd4ddc,0x2cd3651c);
    uVar5 = (ushort)*(byte *)(iVar3 + 2);
    if (uVar5 != 1) {
      uVar6 = 1;
      goto code_r0x0c55528e;
    }
code_r0x0c555176:
    FUN_0c130d20(6,0x2cbd4658,0x2cbd4ddc,0x2cd364d8,uVar5);
    *(ushort *)(iVar3 + 1) = uVar5;
    FUN_0c554788();
LAB_0c55518c:
    FUN_0c981584(0x290001,7,1);
    break;
  case 0x43:
    iVar3 = func_0x0c4c9518(param_1 + 0x18,0x2cbd4ac4);
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0xc) == 0) {
        uVar7 = FUN_0c12cfe4(_FUN_0c55530c);
        FUN_0c130d20(6,0x2cbd4ad0,0x2cbd4ddc,0x2cd3651c,uVar7);
      }
      else {
        FUN_0c130d20(4,0x2cbd4ae4,0x2cbd4ddc,0x2cd3651c);
      }
    }
    else {
      FUN_0c12bcd8(_FUN_0c555318);
      FUN_0c981584(0x290001,10,1);
      func_0x0c4c8980(_FUN_0c555318,0,0x20);
    }
  }
  return;
}


