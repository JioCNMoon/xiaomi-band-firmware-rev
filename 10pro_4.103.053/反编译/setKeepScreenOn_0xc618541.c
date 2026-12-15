// setKeepScreenOn @ 0xc618541  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
setKeepScreenOn(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,char param_6)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar3 = _DAT_0c618700;
  iVar5 = *_DAT_0c6186cc;
  if (iVar5 == 0) {
    return 0xffffffff;
  }
  uVar6 = param_1;
  uVar7 = param_3;
  uVar8 = param_5;
  func_0x0ca4ef40(6,0,_DAT_0c6186d4,_DAT_0c6186d0,_DAT_0c618700,param_1,param_3,param_5);
  if (*(char *)(iVar5 + 200) == '\0') {
    func_0x0ca4ef40(6,0,_DAT_0c6186e8,_DAT_0c6186d0,uVar3,uVar6,uVar7,uVar8);
  }
  else {
    iVar2 = func_0x0c54c764(_DAT_0c6186d8,1);
    if (iVar2 == 0) {
      func_0x0ca4ef40(6,0,_DAT_0c6186f0,_DAT_0c6186d0,uVar3,uVar6,uVar7,uVar8);
    }
    else {
      if (*(char *)(iVar5 + 0x1f1) == '\0') {
        if (*(int *)(iVar5 + 0x208) != 0) {
          func_0x0ca57f88();
        }
        iVar2 = func_0x0ca57fd4(param_3);
        *(int *)(iVar5 + 0x208) = iVar2;
        if (iVar2 == 0) {
          func_0x0ca4ef40(3,0,_DAT_0c6186f8,_DAT_0c6186d0,uVar3,uVar6,uVar7,uVar8);
        }
        else {
          func_0x0c595e30(iVar2,param_2,param_3);
          *(undefined4 *)(iVar5 + 0x20c) = param_3;
          *(undefined4 *)(iVar5 + 0x204) = param_1;
          if (*(int *)(iVar5 + 0x210) != 0) {
            func_0x0ca57f88();
          }
          iVar2 = func_0x0ca57fd4(param_5);
          *(int *)(iVar5 + 0x210) = iVar2;
          if (iVar2 != 0) {
            func_0x0c595e30(iVar2,param_4,param_5);
            bVar1 = *(byte *)(iVar5 + 0x1f2);
            uVar4 = (uint)bVar1;
            *(undefined4 *)(iVar5 + 0x214) = param_5;
            *(bool *)(iVar5 + 0x218) = param_6 != '\0';
            if (-1 < (int)(uVar4 << 0x1f)) {
              uVar6 = _DAT_0c6186e0;
              if ((bVar1 & 2) != 0) {
                uVar6 = _DAT_0c6186dc;
              }
              *(byte *)(iVar5 + 0x1f2) = bVar1 | 1;
              func_0x0ca4ef40(6,0,_DAT_0c6186e4,_DAT_0c6186d0,uVar3,uVar6);
              uVar4 = (uint)*(byte *)(iVar5 + 0x1f2);
            }
            if (uVar4 == 3) {
              func_0x0c618124(iVar5 + 0xb4);
              return 0;
            }
            if (*(int *)(iVar5 + 0x22c) == 0) {
              uVar3 = func_0x0c596ed8(_DAT_0c6186f4,5000);
              *(undefined4 *)(iVar5 + 0x22c) = uVar3;
              func_0x0c597040(uVar3,1);
              return 0;
            }
            return 0;
          }
          func_0x0ca4ef40(3,0,_DAT_0c6186fc,_DAT_0c6186d0,uVar3);
          func_0x0ca57f88(*(undefined4 *)(iVar5 + 0x208));
          *(undefined4 *)(iVar5 + 0x208) = 0;
          *(undefined4 *)(iVar5 + 0x20c) = 0;
          *(undefined4 *)(iVar5 + 0x204) = 0;
        }
        return 0xffffffff;
      }
      func_0x0ca4ef40(6,0,_DAT_0c6186ec,_DAT_0c6186d0,uVar3,*(char *)(iVar5 + 0x1f1),uVar7,uVar8);
    }
  }
  return 0;
}


