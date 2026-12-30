// FUN_0c74b878 @ 0xc74b878  (thumb)

void FUN_0c74b878(undefined4 param_1,uint *param_2,short *param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  char *pcVar9;
  
  iVar2 = FUN_0c72abf0(*piRam2013c118 + 0x20);
  if (((iVar2 == 0) || ((*param_2 & 0xff00) != 0x700)) ||
     (uVar5 = param_2[5], (uVar5 & 0x3fff) != param_4 >> 0x10)) goto LAB_0c74b8a4;
  if ((param_4 & 0xffff) == 0x70) {
    sVar1 = *param_3;
    if (uVar5 != 0x8a08c13) {
      if ((uVar5 == 0x3c820c51) && (sVar1 == 0)) goto LAB_0c74b950;
      goto LAB_0c74b8ce;
    }
    if (sVar1 == 0) goto LAB_0c74b8e8;
  }
  else {
    if (uVar5 == 0x8a08c13) {
LAB_0c74b8e8:
      uVar5 = param_2[4];
      iVar2 = *piRam2013c118;
      sVar1 = func_0x0c4c85b0(uVar5);
      FUN_0c780c98(uRam2013bd98);
      status_init(*(undefined4 *)(iVar2 + 0x28));
      uVar3 = ctrl_data_init(sVar1 + 1);
      *(undefined4 *)(iVar2 + 0x28) = uVar3;
      func_0x0c4c7f10(uVar3,uVar5);
      uVar3 = uRam2013bd98;
      *(ushort *)(iVar2 + 0x48) = *(ushort *)(iVar2 + 0x48) | 2;
      FUN_0c780ca8(uVar3);
      param_2[5] = 0x3c820c51;
      FUN_0c73e50c(param_2,0,0x3c820c51,(char)*param_2);
      goto LAB_0c74b8a4;
    }
    if (uVar5 != 0x3c820c51) goto LAB_0c74b8ce;
LAB_0c74b950:
    puVar4 = (undefined1 *)ctrl_data_init(0xf1);
    pcVar9 = puVar4 + 1;
    func_0x0c4c8980(pcVar9,0,0xf0);
    iVar2 = 0xf0;
    pbVar7 = (byte *)(param_3 + 1);
    do {
      while( true ) {
        uVar5 = (uint)*pbVar7;
        if ((uVar5 == 0) || (iVar2 <= (int)uVar5)) goto LAB_0c74b988;
        if (1 < pbVar7[1] - 8) break;
        iVar2 = iVar2 - (uVar5 + 1);
        pbVar7 = pbVar7 + uVar5 + 1;
        if (iVar2 == 0) goto LAB_0c74b988;
      }
      func_0x0c4c8db0(pcVar9,pbVar7,uVar5 + 1);
      iVar6 = *pbVar7 + 1;
      iVar2 = iVar2 - iVar6;
      pcVar9 = pcVar9 + iVar6;
      pbVar7 = pbVar7 + iVar6;
    } while (iVar2 != 0);
LAB_0c74b988:
    uVar5 = (uint)(puVar4 + (0xf1 - (int)pcVar9)) & 0xff;
    if (2 < uVar5) {
      uVar8 = param_2[4];
      iVar2 = func_0x0c4c85b0(uVar8);
      if ((int)uVar5 < iVar2 + 2) {
        iVar2 = FUN_0c72c2f4(uVar8,iVar2,pcVar9 + 2,uVar5 - 2,0);
        if (iVar2 < 1) goto LAB_0c74b9f0;
        *pcVar9 = (char)iVar2 + '\x01';
        pcVar9[1] = '\b';
      }
      else {
        pcVar9[1] = '\t';
        *pcVar9 = (char)iVar2 + '\x01';
        func_0x0c4c8db0(pcVar9 + 2,param_2[4],iVar2);
      }
      param_2[5] = 0x8a20c52;
      *puVar4 = *(undefined1 *)((int)param_3 + 1);
      FUN_0c73e50c(param_2,puVar4,0x8a20c52,(char)*param_2);
      goto LAB_0c74b8a4;
    }
LAB_0c74b9f0:
    status_init(puVar4);
LAB_0c74b8ce:
    sVar1 = 0;
  }
  FUN_0c74afec(param_2,1,0,sVar1);
LAB_0c74b8a4:
  status_init(param_3);
  return;
}


