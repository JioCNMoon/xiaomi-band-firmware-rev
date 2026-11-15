//  @ 0xc3cf208  (thumb)

void FUN_0c3cf208(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  short sVar11;
  short *psVar12;
  int iVar13;
  int iStack_84;
  short sStack_80;
  short sStack_7e;
  short sStack_7c;
  short sStack_7a;
  undefined1 auStack_78 [51];
  byte bStack_45;
  
  iVar4 = func_0x0c1c098c(0x2c69c304);
  if (iVar4 == 1) {
    iVar4 = *param_2;
    if ((*(byte *)(param_2 + 2) & 0x7f) == 0x14) {
      iVar5 = func_0x0c1bad46(iVar4,0x20000);
      psVar12 = (short *)param_2[4];
      if (iVar5 < *psVar12) {
        iVar5 = (int)*psVar12;
      }
      *psVar12 = (short)iVar5;
      iVar5 = func_0x0c1ba2b8(iVar4,0);
      iVar6 = func_0x0c1ba2c6(iVar4,0);
      iVar7 = func_0x0c1ba18c(iVar4,0);
      iVar4 = func_0x0c1ba19a(iVar4,0);
      if (iVar6 <= iVar5) {
        iVar5 = iVar6;
      }
      sVar2 = (short)iVar5;
      if (iVar7 <= sVar2) {
        sVar2 = (short)iVar7;
      }
      if (sVar2 <= iVar4) {
        iVar4 = (int)sVar2;
      }
      if ((short)iVar4 < 0) {
        iVar4 = -(int)(short)iVar4;
        if (iVar4 < *psVar12) {
          iVar4 = (int)*psVar12;
        }
        *psVar12 = (short)iVar4;
      }
    }
    else if ((*(byte *)(param_2 + 2) & 0x7f) == 0x16) {
      uVar8 = func_0x0c1c12d0(param_2);
      func_0x0c1ba580(&sStack_80,iVar4 + 0x14);
      sVar2 = func_0x0c1ba668(iVar4,0);
      sVar3 = func_0x0c1ba676(iVar4,0);
      sStack_80 = sStack_80 - sVar2;
      sStack_7c = sVar2 + sStack_7c;
      sStack_7e = sStack_7e - sVar3;
      sStack_7a = sVar3 + sStack_7a;
      func_0x0c1c3e7c(auStack_78);
      iVar5 = func_0x0c43504e(iVar4);
      if (iVar5 != 0) {
        bStack_45 = bStack_45 | 1;
      }
      func_0x0c1ba83a(iVar4,0,auStack_78);
      func_0x0c1c1a90(uVar8,auStack_78,&sStack_80);
      sVar2 = func_0x0c1ba2b8(iVar4,0);
      if (*(char *)(iVar4 + 0x2c) == '\0') {
        sVar3 = func_0x0c434ef0(iVar4);
      }
      else {
        sVar3 = func_0x0c1c96b0(iVar4,0);
      }
      uVar9 = func_0x0c1ba18c(iVar4,0);
      iVar5 = func_0x0c1baf34(iVar4,0);
      iVar6 = (int)sStack_7e;
      iStack_84 = (int)*(short *)(iVar4 + 0x2a);
      iVar7 = (int)*(short *)(iVar4 + 0x2e);
      if ((iVar5 == 1) && (*(char *)(iVar4 + 0x2c) == '\0')) {
        iStack_84 = (int)(short)((*(short *)(iVar4 + 0x28) + -1) - *(short *)(iVar4 + 0x2a));
        iVar7 = (int)(short)((*(short *)(iVar4 + 0x28) + -1) - *(short *)(iVar4 + 0x2e));
      }
      sVar2 = sStack_80 + sVar2;
      iVar5 = (int)sVar2;
      sVar1 = 0;
      for (sVar11 = 0; iVar13 = (int)sVar11, iVar13 < *(short *)(iVar4 + 0x28); sVar11 = sVar11 + 1)
      {
        if (iVar7 == iVar13) {
          sVar1 = 1;
        }
        else {
          sStack_7e = (short)uVar9 + (short)iVar6;
          if (*(char *)(iVar4 + 0x2c) == '\0') {
            sStack_80 = (*(short *)(iVar4 + 0x24) + sVar3) * (sVar11 - sVar1) + sVar2;
            sStack_7c = sStack_80;
          }
          else {
            sStack_7e = (*(short *)(iVar4 + 0x26) + sVar3) * (sVar11 - sVar1) + sStack_7e;
            sStack_80 = (short)iVar5;
            sStack_7c = sVar2;
          }
          sStack_7c = *(short *)(iVar4 + 0x24) + sStack_7c;
          sStack_7a = sStack_7e + *(short *)(iVar4 + 0x26);
          func_0x0c1c3e7c(auStack_78);
          if (iStack_84 == iVar13) {
            uVar10 = 0x30000;
          }
          else {
            uVar10 = 0x20000;
          }
          func_0x0c1ba83a(iVar4,uVar10,auStack_78,iStack_84,iVar5,iVar6,uVar9);
          func_0x0c1c1a90(uVar8,auStack_78,&sStack_80);
        }
      }
    }
  }
  return;
}


