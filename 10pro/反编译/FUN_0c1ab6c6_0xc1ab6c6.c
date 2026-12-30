// FUN_0c1ab6c6 @ 0xc1ab6c6  (thumb)

int FUN_0c1ab6c6(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uStack_12c;
  byte abStack_128 [260];
  
  uStack_12c = 0;
  func_0x0c4c8980(abStack_128,0,0x100);
  if (param_4 == 0) {
    iVar7 = 0;
  }
  else {
    cVar5 = '\0';
    iVar7 = param_4;
    uVar9 = param_2;
    do {
      if (*(int *)(iVar7 + 8) != 0) {
        if (param_4 != iVar7) {
          if (cVar5 == '\0') {
            uVar6 = 0x2cc0f1cc;
          }
          else {
            uVar6 = 0x2cb34310;
          }
          uVar2 = FUN_0c12a8bc(param_1,uVar9,uVar6);
          if ((int)uVar2 < 0) {
            return -0x2980;
          }
          if (uVar9 <= uVar2) {
            return -0x2980;
          }
          uVar9 = uVar9 - uVar2;
          param_1 = param_1 + uVar2;
        }
        iVar3 = FUN_0c1963f4(iVar7,&uStack_12c);
        if (iVar3 == 0) {
          uVar2 = FUN_0c12a8bc(param_1,uVar9,0x2cb34314,uStack_12c);
        }
        else {
          uVar2 = FUN_0c12a8bc(param_1,uVar9,0x2cb34318);
        }
        if (((int)uVar2 < 0) || (uVar9 <= uVar2)) {
          return -0x2980;
        }
        iVar3 = *(int *)(iVar7 + 0x10);
        if (iVar3 != 0) {
          iVar3 = 0;
          iVar10 = 0;
          do {
            bVar1 = *(byte *)(*(int *)(iVar7 + 0x14) + iVar10);
            uVar8 = (uint)bVar1;
            if (uVar8 == 0) {
LAB_0c1ab7ae:
              abStack_128[iVar3] = 0x3f;
              iVar3 = iVar3 + 1;
              if (*(uint *)(iVar7 + 0x10) <= iVar10 + 1U) break;
            }
            else {
              iVar4 = FUN_0c130bb0(0x2cb3431c,uVar8);
              if (iVar4 != 0) {
                if (iVar3 == 0xfe) {
                  return -0x2980;
                }
                abStack_128[iVar3] = 0x5c;
                iVar3 = iVar3 + 1;
              }
              if (0x5e < uVar8 - 0x20) goto LAB_0c1ab7ae;
              abStack_128[iVar3] = bVar1;
              iVar3 = iVar3 + 1;
              if (*(uint *)(iVar7 + 0x10) <= iVar10 + 1U) break;
            }
            iVar10 = iVar10 + 1;
            if (iVar3 == 0xff) {
              return -0x2980;
            }
          } while( true );
        }
        uVar9 = uVar9 - uVar2;
        abStack_128[iVar3] = 0;
        uVar8 = FUN_0c12a8bc(param_1 + uVar2,uVar9,0x2cb417c4,abStack_128);
        if ((int)uVar8 < 0) {
          return -0x2980;
        }
        if (uVar9 <= uVar8) {
          return -0x2980;
        }
        cVar5 = *(char *)(iVar7 + 0x1c);
        uVar9 = uVar9 - uVar8;
        param_1 = uVar8 + param_1 + uVar2;
      }
      iVar7 = *(int *)(iVar7 + 0x18);
    } while (iVar7 != 0);
    iVar7 = param_2 - uVar9;
  }
  return iVar7;
}


