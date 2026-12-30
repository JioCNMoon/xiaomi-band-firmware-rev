// FUN_0c0ecd44 @ 0xc0ecd44  (thumb)

int FUN_0c0ecd44(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  piVar7 = piVar4 + 0x20a;
  iVar1 = lv_cache_entry_dec_ref(piVar7);
  if (-1 < iVar1) {
    iVar1 = *(int *)*piVar4;
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    if ((uint)(piVar4[0x209] + param_3) <= 0x800U - iVar1) {
      iVar5 = (int)piVar4 + iVar1 + 0x24;
      func_0x0c4c8db0(piVar4[0x209] + -1 + iVar5,param_2,param_3);
      piVar4[0x209] = piVar4[0x209] + param_3;
      cVar2 = *(char *)(iVar5 + -1);
      if (cVar2 == '\x02') goto LAB_0c0ece0a;
LAB_0c0ecdc0:
      if (cVar2 == '\x05') {
        uVar3 = (uint)*(ushort *)(iVar5 + 2);
        cVar2 = '\x04';
        uVar6 = 5;
      }
      else {
        if (cVar2 != '\x01') {
          iVar1 = -0x16;
          goto LAB_0c0ecd82;
        }
        uVar6 = 4;
        cVar2 = '\0';
        uVar3 = (uint)*(byte *)(iVar5 + 2);
      }
      do {
        if (((uint)piVar4[0x209] < uVar6) || (uVar6 = uVar6 + uVar3, (uint)piVar4[0x209] < uVar6)) {
LAB_0c0ece10:
          FUN_0c12697c(piVar7);
          return param_3;
        }
        iVar1 = (**(code **)(*piVar4 + 8))(*piVar4,cVar2,iVar5,uVar6 - 1);
        if (iVar1 < 0) goto LAB_0c0ecd82;
        iVar1 = piVar4[0x209];
        piVar4[0x209] = iVar1 - uVar6;
        if (iVar1 - uVar6 == 0) goto LAB_0c0ece10;
        func_0x0c4c7d80(iVar5 + -1,(int)piVar4 + uVar6 + 0x24);
        cVar2 = *(char *)(iVar5 + -1);
        if (cVar2 != '\x02') goto LAB_0c0ecdc0;
LAB_0c0ece0a:
        uVar6 = 5;
        uVar3 = (uint)*(ushort *)(iVar5 + 2);
      } while( true );
    }
    iVar1 = -7;
LAB_0c0ecd82:
    piVar4[0x209] = 0;
    FUN_0c12697c(piVar7);
  }
  return iVar1;
}


