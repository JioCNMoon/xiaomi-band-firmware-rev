// FUN_0c26c5e4 @ 0xc26c5e4  (thumb)

undefined4 FUN_0c26c5e4(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  iVar7 = param_1[2];
  iVar4 = param_1[3];
  iVar1 = *param_1;
  *param_3 = 0;
  if (iVar1 == 0x200c9bf4) {
    iVar2 = param_2 + 0x3f4;
  }
  else {
    iVar2 = param_2 + 0x394;
  }
  if (iVar1 == 0x200c9bf4) {
    iVar4 = iVar4 + 0x184;
  }
  else {
    iVar4 = iVar4 + 0x148;
  }
  if (((int)((uint)*(byte *)(iVar2 + 0x39) << 0x1c) < 0) &&
     (iVar1 = *(int *)(param_2 + 0x858), iVar1 != 0)) {
    iVar2 = *(int *)(param_2 + 0x80);
    if ((iVar2 == 0) || (-1 < *(int *)(iVar2 + 4) << 0x1b)) {
      piVar8 = (int *)(param_2 + 0x85c);
    }
    else {
      piVar8 = (int *)(iVar2 + 0x88);
    }
    uVar3 = *(uint *)(param_2 + 0x45c);
    if (uVar3 != 0) {
      uVar6 = 0;
      do {
        iVar2 = iVar1 + uVar6 * 0x5c;
        if (*(int *)(iVar2 + 0xc) != 0) {
          iVar1 = FUN_0c2611c0(*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar1 + uVar6 * 0x5c));
          if (iVar1 != 0) {
            iVar1 = param_1[3];
            uVar3 = (uint)*(byte *)(iVar1 + 0x1c1);
            if ((int)(uVar3 << 0x1e) < 0) {
              if ((*(int *)(iVar2 + 4) != 0) &&
                 (iVar1 = FUN_0c2611c0(*(undefined4 *)(iVar1 + 0x68)), iVar1 != 0)) {
                iVar1 = param_1[3];
                uVar3 = (uint)*(byte *)(iVar1 + 0x1c1);
LAB_0c26c68a:
                iVar5 = *(int *)(iVar2 + 0x1c);
                if ((int)(uVar3 << 0x1d) < 0) {
                  if ((iVar5 != -1) && (*(int *)(iVar1 + 0x304) == iVar5)) {
LAB_0c26c6bc:
                    if ((*(int *)(iVar7 + 0x28) == *(int *)(iVar2 + 0x18)) &&
                       ((iVar1 = FUN_0c2611c0(**(undefined4 **)(iVar1 + 0x1c4),
                                              *(undefined4 *)(iVar2 + 8)), iVar1 != 0 &&
                        (iVar1 = FUN_0c26c164(iVar4,iVar2 + 0x20), iVar1 != 0)))) {
                      iVar1 = *piVar8;
                      *piVar8 = iVar1 + 1;
                      *(int *)(iVar2 + 0x14) = iVar1 + 1;
                      *param_3 = *(undefined4 *)(iVar2 + 0xc);
                      if (param_4 != (undefined4 *)0x0) {
                        *param_4 = *(undefined4 *)(iVar2 + 0x10);
                      }
                      return 0;
                    }
                  }
                }
                else if (iVar5 == -1) goto LAB_0c26c6bc;
              }
            }
            else if (*(int *)(iVar2 + 4) == 0) goto LAB_0c26c68a;
          }
          uVar3 = *(uint *)(param_2 + 0x45c);
        }
        uVar6 = uVar6 + 1;
        if (uVar3 <= uVar6) {
          return 1;
        }
        iVar1 = *(int *)(param_2 + 0x858);
      } while( true );
    }
  }
  return 1;
}


