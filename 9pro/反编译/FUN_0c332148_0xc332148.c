//  @ 0xc332148  (thumb)

int FUN_0c332148(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_0c330f34();
  iVar4 = (int)uVar10;
  iVar9 = param_1[3];
  if (((int)((uint)*(ushort *)(iVar9 + 0x50) << 0x1b) < 0) && ((int)(param_3 << 0x1c) < 0)) {
    cVar6 = '\r';
  }
  else {
    uVar7 = param_1[8];
    uVar8 = uVar7 & 0x80;
    if ((uVar8 == 0) ||
       (((iVar3 = func_0x0c310ad4(*param_1), iVar3 != 0 &&
         ((int)((uint)*(ushort *)(*(int *)(iVar3 + 4) + 0x24) << 0x15) < 0)) &&
        (*(byte *)(*(int *)(iVar3 + 4) + 0x36) - 7 < 2)))) {
      if (*(int *)*puRam200d4e84 == 0) {
        uVar5 = 3;
      }
      else {
        uVar5 = (uint)*(char *)(*(int *)*puRam200d4e84 + 0x148);
      }
      if ((int)((*(byte *)(iVar9 + 0x4e) & uVar5) << 0x1f) < 0) {
        if (((uVar8 == 0) && (iVar9 = func_0x0c3103e8(), iVar9 != 0)) &&
           (-1 < (int)(param_3 << 0x1c))) {
          cVar6 = '\x03';
        }
        else if (iVar4 == 0) {
          if (*(int *)(*piRam200d5350 + 0x10) == 0) {
            if ((uVar7 & 2) == 0) {
              func_0x0c316170(*param_1,0x8000);
              param_1[8] = param_1[8] | 2;
            }
            iVar9 = *piRam200d5350;
            iVar4 = func_0x0c30e73e(0x10);
            func_0x0c30e788(iVar9 + 8,iVar4);
            bVar1 = *(byte *)(iVar4 + 0xc);
            *(undefined4 **)(iVar4 + 8) = param_1;
            *(byte *)(iVar4 + 0xc) = bVar1 | 1;
            uVar2 = func_0x0c469ff8(param_1[3]);
            *(undefined1 *)(iVar4 + 0xe) = uVar2;
            iVar9 = func_0x0c3103e8();
            if (iVar9 == 0) {
              param_3 = param_3 | 4;
            }
            else {
              *(byte *)(iVar4 + 0xc) = bVar1 | 0x23;
              *(undefined1 *)(iVar4 + 0xe) = 0x10;
              param_3 = param_3 | 0xc;
            }
            uVar2 = pageX(param_3,*(undefined1 *)(param_1[3] + 0x13));
            cVar6 = '\0';
            *(undefined1 *)(iVar4 + 0xd) = uVar2;
          }
          else {
            cVar6 = '\t';
          }
        }
        else {
          cVar6 = -0x12;
        }
      }
      else {
        cVar6 = '\x05';
      }
    }
    else {
      cVar6 = '\x0e';
    }
  }
  if (cVar6 != '\0') {
    iVar4 = 0;
  }
  *(char *)((ulonglong)uVar10 >> 0x20) = cVar6;
  return iVar4;
}


