// FUN_0c047a9c @ 0xc047a9c  (thumb)

uint FUN_0c047a9c(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char cVar8;
  
  piVar7 = *(int **)(*(int *)(param_1 + 0x10) + 0x1c);
  uVar2 = ftp_entry_path(piVar7 + 0x20a);
  if (-1 < (int)uVar2) {
    iVar6 = *(int *)*piVar7;
    uVar4 = piVar7[0x209] + param_3;
    if (iVar6 == 0) {
      iVar6 = 1;
    }
    cVar8 = 0x800U - iVar6 <= uVar4;
    if (0x800U - iVar6 < uVar4) {
      uVar2 = 0xfffffff9;
LAB_0c047b58:
      piVar7[0x209] = 0;
    }
    else {
      iVar6 = (int)piVar7 + iVar6 + 0x24;
      func_0x0c4349f0(piVar7[0x209] + -1 + iVar6,param_2,param_3);
      piVar7[0x209] = piVar7[0x209] + param_3;
      while( true ) {
        cVar1 = *(char *)(iVar6 + -1);
        if (cVar1 == '\x02') {
          iVar5 = 4;
          uVar4 = (uint)*(ushort *)(iVar6 + 2);
          iVar3 = 2;
        }
        else if (cVar1 == '\x05') {
          iVar3 = 4;
          uVar4 = (uint)*(ushort *)(iVar6 + 2);
          iVar5 = iVar3;
        }
        else {
          cVar8 = cVar1 != '\0';
          if (cVar1 != '\x01') {
            uVar2 = 0xffffffea;
            goto LAB_0c047b58;
          }
          iVar3 = 0;
          uVar4 = (uint)*(byte *)(iVar6 + 2);
          iVar5 = 3;
        }
        cVar8 = iVar5 + 1U <= (uint)piVar7[0x209];
        if (!(bool)cVar8) break;
        uVar4 = uVar4 + iVar5 + 1U;
        cVar8 = uVar4 <= (uint)piVar7[0x209];
        if (!(bool)cVar8) break;
        uVar2 = (**(code **)(*piVar7 + 8))(*piVar7,iVar3,iVar6,uVar4 - 1);
        cVar8 = true;
        if ((int)uVar2 < 0) goto LAB_0c047b58;
        iVar3 = piVar7[0x209];
        piVar7[0x209] = iVar3 - uVar4;
        if (iVar3 - uVar4 == 0) break;
        func_0x0c434b28(iVar6 + -1,(int)piVar7 + uVar4 + 0x24);
      }
    }
    FUN_0c069e8c(piVar7 + 0x20a);
    uVar2 = uVar2 & (int)uVar2 >> 0x20;
    if (cVar8 == '\0') {
      uVar2 = param_3;
    }
  }
  return uVar2;
}


