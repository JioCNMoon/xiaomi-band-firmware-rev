// FUN_0c34e300 @ 0xc34e300  (thumb)

void FUN_0c34e300(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iStack_44;
  undefined4 *puStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iStack_44 = param_3;
  switch(*param_4) {
  case 0xcf:
    if (*(int *)(param_3 + 0xec) == 0) {
      iVar6 = FUN_0c3610e0(7);
      iVar2 = iStack_44;
      uVar3 = (**(code **)(iVar6 + 4))(iStack_44,0x2cd9fb7c);
      *(undefined4 *)(iVar2 + 0xec) = uVar3;
      if (*(int *)(iStack_44 + 0xec) == 0) {
        *(undefined1 *)(param_4 + 3) = 0x33;
      }
      else {
        *(undefined1 *)(param_4 + 3) = 0;
      }
    }
    else {
      *(undefined1 *)(param_4 + 3) = 4;
    }
    break;
  case 0xd0:
    if (*(int *)(param_3 + 0xec) == 0) {
      *(undefined1 *)(param_4 + 3) = 0x30;
    }
    else {
      iVar2 = FUN_0c3610e0(7);
      (**(code **)(iVar2 + 8))(&iStack_44,*(undefined4 *)(iStack_44 + 0xec));
      *(undefined4 *)(iStack_44 + 0xec) = 0;
      *(undefined1 *)(param_4 + 3) = 0;
    }
    break;
  case 0xd1:
    puVar5 = param_4 + 0xf;
    puStack_40 = puVar5;
    iVar2 = func_0x0c5975d8(puVar5);
    iVar6 = (int)puVar5 + iVar2 + 1;
    iStack_3c = iVar6;
    iVar2 = func_0x0c5975d8(iVar6);
    iVar6 = iVar6 + iVar2 + 1;
    iStack_38 = iVar6;
    iVar2 = func_0x0c5975d8(iVar6);
    iStack_1c = iVar6 + iVar2 + 1;
    uStack_30 = *(undefined4 *)(iStack_1c + 4);
    uStack_34 = *(undefined4 *)(iVar6 + iVar2 + 1);
    uStack_2c = *(undefined4 *)(iStack_1c + 8);
    uStack_28 = *(undefined4 *)(iStack_1c + 0xc);
    cVar4 = *(char *)(param_4 + 0x8f);
    uStack_24 = *(undefined4 *)(iStack_1c + 0x10);
    uStack_20 = *(undefined4 *)(iStack_1c + 0x14);
    iStack_1c = iStack_1c + 0x18;
    if (cVar4 != '\0') {
      cVar4 = '\x01';
    }
    uVar1 = FUN_0c349ca4(iStack_44,&puStack_40,cVar4);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xd2:
    uVar1 = FUN_0c349cc4(param_3);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xd3:
    uVar1 = FUN_0c349cd8(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xd4:
    uVar1 = FUN_0c349cf4(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xd5:
    uVar1 = FUN_0c349d10(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),param_4 + 0x12,
                         param_4[0x11]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xd6:
    uVar1 = FUN_0c349d40(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42),param_4 + 0x12,
                         param_4[0x11]);
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xd7:
    uVar1 = FUN_0c349d70(param_3,param_4 + 0xf,*(undefined1 *)((int)param_4 + 0x42));
    *(undefined1 *)(param_4 + 3) = uVar1;
    break;
  case 0xd8:
    uVar1 = FUN_0c349d90(param_3,param_4 + 0xf);
    *(undefined1 *)(param_4 + 3) = uVar1;
  }
  return;
}


