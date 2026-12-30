// FUN_0c0c6b1c @ 0xc0c6b1c  (thumb)

void FUN_0c0c6b1c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar2 = func_0x0c0c7a00(0x2cd1abd4);
  if (iVar2 == 1) {
    uVar3 = func_0x0c0c8008(param_2);
    iVar2 = func_0x0c0c8048(param_2);
    if (iVar2 == 0xc) {
      iVar2 = 0;
      for (uVar7 = 0; uVar4 = FUN_0c07c5e0(uVar3), uVar7 < uVar4; uVar7 = uVar7 + 1) {
        iVar5 = FUN_0c07c548(uVar3,uVar7);
        iVar6 = iVar2;
        if (*(int *)(iVar5 + 0x48) != 0) {
          iVar6 = FUN_0c079c64();
          if (iVar6 == 0) {
            iVar1 = iVar2;
            if (*(char *)(iVar5 + 0x65) != '\x01') {
              *(undefined1 *)(iVar5 + 0x65) = 1;
              (**(code **)(iVar5 + 0x48))(iVar5,*(undefined4 *)(iVar5 + 0x5c));
              iVar1 = iVar6;
            }
            iVar6 = iVar1;
            if (iVar2 != 0) {
              return;
            }
          }
          else if (*(char *)(iVar5 + 0x65) != '\x02') {
            *(undefined1 *)(iVar5 + 0x65) = 2;
            (**(code **)(iVar5 + 0x48))(iVar5,*(undefined4 *)(iVar5 + 0x5c));
          }
        }
        iVar2 = iVar6;
      }
    }
  }
  return;
}


