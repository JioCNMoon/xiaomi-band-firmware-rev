// FUN_0c8539cc @ 0xc8539cc  (thumb)

void FUN_0c8539cc(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = func_0x0c595ce0(0x2cdf5c5c);
  if (iVar2 == 1) {
    uVar3 = func_0x0c596998(param_2);
    iVar2 = func_0x0c5976f0(param_2);
    if ((((uVar3 < 0x20) && ((int)((0x94000000U >> (uVar3 & 0xff)) << 0x1f) < 0)) &&
        (0 < *(int *)(iVar2 + 0x38))) &&
       (*(char *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 0xbe) == '\0')) {
      iVar4 = func_0x0c596218(param_2);
      if (uVar3 == 0x1a) {
        *(undefined1 *)(iVar2 + 0x69) = 1;
        func_0x0c5972e0(iVar2,iVar2 + 0x48);
        iVar8 = *(int *)(iVar2 + 0x20) + *(int *)(iVar2 + 0x38);
        if (*(int *)(iVar2 + 0x28) <= iVar8) {
          iVar8 = *(int *)(iVar2 + 0x28);
        }
        puVar9 = (undefined4 *)(iVar4 + 0x18);
        *(int *)(iVar2 + 0x28) = iVar8;
        uVar5 = *(undefined4 *)(iVar4 + 0x1c);
        uVar6 = *(undefined4 *)(iVar4 + 0x20);
        uVar7 = *(undefined4 *)(iVar4 + 0x24);
        *(undefined4 *)(iVar2 + 0x58) = *puVar9;
        *(undefined4 *)(iVar2 + 0x5c) = uVar5;
        *(undefined4 *)(iVar2 + 0x60) = uVar6;
        *(undefined4 *)(iVar2 + 100) = uVar7;
        uStack_28 = *(undefined4 *)(iVar2 + 0x1c);
        uStack_24 = *(undefined4 *)(iVar2 + 0x20);
        uStack_20 = *(undefined4 *)(iVar2 + 0x24);
        uStack_1c = *(undefined4 *)(iVar2 + 0x28);
        func_0x0c595ef8(puVar9,puVar9,&uStack_28);
        uVar1 = func_0x0c595ef8(&uStack_28,(undefined4 *)(iVar2 + 0x58),(undefined4 *)(iVar2 + 0x1c)
                               );
        *(undefined1 *)(iVar2 + 0x68) = uVar1;
      }
      else if ((*(char *)(iVar2 + 0x69) != '\0') &&
              ((uVar3 != 0x1c || (*(char *)(iVar2 + 0x68) == '\0')))) {
        *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar2 + 0x4c);
        *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x48);
        *(undefined1 *)(iVar2 + 0x69) = 0;
        *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar2 + 0x54);
        *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar2 + 0x50);
        uVar5 = *(undefined4 *)(iVar2 + 0x5c);
        uVar6 = *(undefined4 *)(iVar2 + 0x60);
        uVar7 = *(undefined4 *)(iVar2 + 100);
        *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar2 + 0x58);
        *(undefined4 *)(iVar4 + 0x1c) = uVar5;
        *(undefined4 *)(iVar4 + 0x20) = uVar6;
        *(undefined4 *)(iVar4 + 0x24) = uVar7;
      }
    }
  }
  return;
}


