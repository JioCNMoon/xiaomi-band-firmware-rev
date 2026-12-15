// FUN_0c897350 @ 0xc897350  (thumb)

byte FUN_0c897350(int param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  
  bVar7 = *(byte *)(param_1 + 0xad) & 1;
  if ((*(byte *)(param_1 + 0xad) & 1) == 0) {
    func_0x0c596c78(2,0x2ccc21c8,0x32c,0x2cdfab98,0x2ccc2224);
  }
  else {
    if (((((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x90))) && (-1 < param_3)) &&
        ((param_3 < *(int *)(param_1 + 0x90) &&
         (*(int *)(*(int *)(param_1 + 0x88) + param_2 * 4) != 0)))) &&
       (*(int *)(*(int *)(param_1 + 0x88) + param_3 * 4) != 0)) {
      if (param_2 == param_3) {
        return bVar7;
      }
      FUN_0ca4ef40(6,0,0x2ccc263c,0x2ccbe4d8,0x2cdfab80,param_2,param_3,
                   *(undefined4 *)(param_1 + 0x84));
      iVar5 = *(int *)(param_1 + 0x88);
      uVar3 = *(undefined4 *)(iVar5 + param_2 * 4);
      *(undefined4 *)(iVar5 + param_2 * 4) = *(undefined4 *)(iVar5 + param_3 * 4);
      *(undefined4 *)(*(int *)(param_1 + 0x88) + param_3 * 4) = uVar3;
      iVar6 = *(int *)(param_1 + 0x88);
      iVar4 = *(int *)(iVar6 + param_2 * 4);
      iVar9 = *(int *)(iVar6 + param_3 * 4);
      iVar8 = *(int *)(iVar4 + 0x30);
      iVar5 = *(int *)(iVar9 + 0x30);
      if (iVar8 == 0) {
        if (iVar5 != 0) {
          FUN_0c890678(iVar9);
          FUN_0c891be0(iVar9,iVar5);
          iVar6 = *(int *)(param_1 + 0x88);
        }
      }
      else {
        FUN_0c890678(iVar4);
        if (iVar5 == 0) {
          FUN_0c891be0(iVar4,iVar8);
          iVar6 = *(int *)(param_1 + 0x88);
        }
        else {
          if (*(int *)(iVar9 + 0x30) != 0) {
            FUN_0c890678(iVar9);
          }
          FUN_0c891be0(iVar4,iVar5);
          FUN_0c891be0(iVar9,iVar8);
          iVar6 = *(int *)(param_1 + 0x88);
        }
      }
      iVar5 = *(int *)(iVar6 + *(int *)(param_1 + 0x84) * 4);
      if (iVar5 == 0) {
        iVar5 = *(int *)(param_1 + 0x80);
      }
      else {
        iVar5 = *(int *)(iVar5 + 0x30);
        *(int *)(param_1 + 0x80) = iVar5;
      }
      if (iVar5 != 0) {
        uVar3 = func_0x0c595e18(param_1);
        if (*(char *)(param_1 + 0x97) == '\0') {
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
          func_0x0c5960e0(iVar5,0);
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
        }
        else {
          if (*(char *)(param_1 + 0x94) == '\0') {
            bVar1 = *(byte *)(param_1 + 0x95);
            if (((bVar1 & 2) == 0) && ((int)((uint)bVar1 << 0x1f) < 0)) {
              func_0x0c596078(param_1,0xf);
              *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
              func_0x0c5960e0(iVar5,bVar1 & 2);
              *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
              func_0x0c596078(param_1,uVar3);
              goto LAB_0c8974a8;
            }
          }
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) | 8;
          func_0x0c5960e0(iVar5,0);
          *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xf7;
        }
      }
LAB_0c8974a8:
      FUN_0c895f38(param_1,1);
      if (*(char *)(param_1 + 0x94) == '\0') {
        iVar5 = func_0x0c596de8();
      }
      else {
        iVar5 = func_0x0c596fa0(param_1);
      }
      FUN_0c89e7dc(param_1,iVar5,iVar5 * *(int *)(param_1 + 0x90));
      FUN_0c890d60(param_1);
      if (*(int *)(param_1 + 0x7c) != 0) {
        uVar3 = FUN_0c886728(*(int *)(param_1 + 0x7c),param_2);
        uVar2 = FUN_0c886728(*(undefined4 *)(param_1 + 0x7c),param_3);
        FUN_0c886754(*(undefined4 *)(param_1 + 0x7c),param_2,uVar2);
        FUN_0c886754(*(undefined4 *)(param_1 + 0x7c),param_3,uVar3);
      }
      FUN_0c895534(param_1);
      FUN_0ca4ef40(6,0,0x2ccc2668,0x2ccbe4d8,0x2cdfab80,*(undefined4 *)(param_1 + 0x84));
      return bVar7;
    }
    FUN_0ca4ef40(4,0,0x2ccc2610,0x2ccbe4d8,0x2cdfab80,param_2,param_3);
  }
  return 0;
}


