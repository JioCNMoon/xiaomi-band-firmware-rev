// FUN_0c9d3d68 @ 0xc9d3d68  (thumb)

void FUN_0c9d3d68(int param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar5 = param_1 + 2;
  for (uVar6 = 0; uVar6 < param_3; uVar6 = uVar6 + 1) {
    func_0x0cbbb058(*(ushort *)(iVar5 + -2) & 0xfff | 0x2000,iVar5);
    iVar5 = iVar5 + 4;
  }
  uVar7 = param_3;
  if (0x95 < param_3) {
    uVar7 = 0x96;
  }
  uVar9 = 0;
  uVar8 = param_3;
  if (99 < param_3) {
    uVar8 = 100;
  }
  do {
    switch(uVar9 & 0xff) {
    case 0:
      param_2[1] = '\0';
      uVar3 = param_3;
      if (0x31 < param_3) {
        uVar3 = 0x32;
      }
      cVar2 = (char)uVar3;
      *param_2 = (char)param_3;
      break;
    case 1:
      param_2[1] = '\0';
      *param_2 = -2;
      cVar2 = (char)uVar8 + -0x32;
      break;
    case 2:
      param_2[1] = '\0';
      *param_2 = -2;
      param_2[2] = (char)uVar7 + -100;
      goto LAB_0c9d3ddc;
    case 3:
      param_2[1] = '\0';
      *param_2 = -2;
      cVar2 = (char)param_3 + 'j';
      break;
    default:
      func_0x0cbbadf0(0x41,0x2ce16aeb,0x2ce1de56);
      goto LAB_0c9d3ddc;
    }
    param_2[2] = cVar2;
LAB_0c9d3ddc:
    uVar6 = 0;
    pcVar1 = param_2 + 3;
    puVar4 = (undefined2 *)(uVar9 * 200 + param_1);
    while( true ) {
      if ((byte)param_2[2] <= uVar6) break;
      uVar6 = uVar6 + 1;
      *pcVar1 = (char)*puVar4;
      pcVar1[1] = (char)((ushort)*puVar4 >> 8);
      pcVar1[2] = (char)puVar4[1];
      pcVar1[3] = (char)((ushort)puVar4[1] >> 8);
      pcVar1 = pcVar1 + 4;
      puVar4 = puVar4 + 2;
    }
    FUN_0c9d5bd0(0xfcfe,(ushort)(byte)param_2[2] * 4 + 3 & 0xff,param_2);
    uVar9 = uVar9 + 1;
    func_0x0cbbb510(param_2,0,(byte)param_2[1] + 3);
    if (param_3 / 0x32 < (uVar9 & 0xff)) {
      return;
    }
  } while( true );
}


