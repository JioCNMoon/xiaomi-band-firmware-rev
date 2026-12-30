// FUN_0c660fd0 @ 0xc660fd0  (thumb)

void FUN_0c660fd0(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  
  FUN_0c660c6c();
  if (param_1 == 0) {
    uVar4 = 3;
    iVar6 = 0x20127ab8;
    pbVar8 = (byte *)0x20127ab4;
LAB_0c661068:
    bVar1 = *pbVar8;
  }
  else {
    if (param_1 != 1) {
      if (param_1 != 2) goto LAB_0c66105a;
      uVar4 = 5;
      iVar6 = 0x20127a78;
      pbVar8 = (byte *)0x20127a74;
      goto LAB_0c661068;
    }
    pbVar8 = (byte *)0x20127aa0;
    uVar4 = 2;
    iVar6 = 0x20127aa4;
    bVar1 = bRam20127aa0;
  }
  uVar3 = (uint)bVar1;
  if (param_2 == 0) {
    if (uVar3 != 0) {
      uVar4 = 0;
      do {
        FUN_0c656650(*(undefined4 *)(iVar6 + uVar4 * 8));
        FUN_0c6566bc(*(undefined4 *)(iVar6 + uVar4 * 8));
        bVar1 = *pbVar8;
        uVar7 = (uint)bVar1;
        if (uVar7 != 0) {
          uVar2 = 0;
          do {
            if (*(int *)(iVar6 + uVar4 * 8) == *(int *)(iVar6 + uVar2 * 8)) {
              uVar5 = (uVar2 & 0xff) + 1 & 0xff;
              if (uVar5 < uVar7) {
                if (uVar5 < uVar7) {
                  func_0x0c4c7d80(iVar6 + uVar2 * 8,iVar6 + (uVar2 + 1) * 8,
                                  (((uVar7 - 2) - (uVar2 & 0xff) & 0xff) + 1) * 8);
                }
              }
              else {
                *(undefined4 *)(iVar6 + uVar2 * 8) = 0;
              }
              *pbVar8 = bVar1 - 1;
              break;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 != uVar7);
        }
        uVar4 = uVar4 + 1;
      } while (uVar3 != uVar4);
    }
  }
  else if ((uVar3 != 0) && (uVar3 <= uVar4)) {
    FUN_0c656650(param_2);
    FUN_0c6566bc(param_2);
    bVar1 = *pbVar8;
    uVar4 = (uint)bVar1;
    if (uVar4 != 0) {
      uVar3 = 0;
      do {
        if (param_2 == *(int *)(iVar6 + uVar3 * 8)) {
          if (((uVar3 & 0xff) + 1 & 0xff) < uVar4) {
            func_0x0c4c7d80(iVar6 + uVar3 * 8,iVar6 + (uVar3 + 1) * 8,
                            (((uVar4 - 2) - (uVar3 & 0xff) & 0xff) + 1) * 8);
          }
          else {
            *(undefined4 *)(iVar6 + uVar3 * 8) = 0;
          }
          *pbVar8 = bVar1 - 1;
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar4 != uVar3);
    }
  }
LAB_0c66105a:
  FUN_0c660c58();
  return;
}


