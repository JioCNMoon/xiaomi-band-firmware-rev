// FUN_0c73f810 @ 0xc73f810  (thumb)

void FUN_0c73f810(int *param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  short *psVar4;
  short sVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte bVar9;
  byte bVar10;
  
  piVar1 = piRam2013bdbc;
  iVar6 = *param_1;
  uVar2 = (ushort)*(byte *)(param_2 + 1);
  while( true ) {
    if (iVar6 == 0) {
      iVar6 = *piRam2013bdbc;
      puVar7 = *(undefined4 **)(iVar6 + 0x10);
      sVar5 = *(short *)((int)param_1 + 0x26) + uVar2 * 0x1000;
      uVar3 = uVar2 & 0xfff0 | 10;
      if (puVar7 != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
        uVar2 = 0x401;
        do {
          if ((*(short *)(puVar7 + 1) == sVar5) && (*(byte *)((int)puVar7 + 6) == uVar3)) {
            FUN_0c72ad28(iVar6 + 0x10,puVar7);
            if (puVar8 == (undefined4 *)0x0) {
              puVar8 = (undefined4 *)ctrl_data_init(0x18);
              puVar8[5] = 0;
              *puVar8 = 0;
              puVar8[1] = 0;
              puVar8[2] = 0;
              puVar8[3] = 0;
              puVar8[4] = 0;
              puVar8[5] = *puVar7;
            }
            *(ushort *)((int)puVar8 + 0xe) = uVar2;
            (*(code *)*puVar7)(0x10,puVar8);
            status_init(puVar7 + -2);
            return;
          }
          puVar7 = (undefined4 *)puVar7[-2];
joined_r0x0c73f8b0:
        } while (puVar7 != (undefined4 *)0x0);
        if (puVar8 != (undefined4 *)0x0) {
          status_init(puVar8);
          return;
        }
      }
      return;
    }
    if (*(byte *)(iVar6 + 6) == uVar2) break;
    iVar6 = *(int *)(iVar6 + -8);
  }
  puVar8 = *(undefined4 **)(iVar6 + 8);
  if (*(short *)(param_2 + 4) == 0) {
    bVar9 = *(byte *)(puVar8 + 4);
    uVar2 = 0;
    if (bVar9 != 0) {
      bVar10 = 1;
      psVar4 = (short *)((int)puVar8 + -2);
      while( true ) {
        psVar4 = psVar4 + 1;
        puVar7 = *(undefined4 **)*piVar1;
        if (puVar7 == (undefined4 *)0x0) break;
        do {
          if ((param_1 == (int *)*puVar7) && (*(short *)(puVar7 + 0x1d) == *psVar4)) {
            *(undefined2 *)(puVar7 + 0xd) = *(undefined2 *)(puVar8 + 3);
            *(undefined2 *)((int)puVar7 + 0x3e) = *(undefined2 *)((int)puVar8 + 10);
            bVar9 = *(byte *)(puVar8 + 4);
            break;
          }
          puVar7 = (undefined4 *)puVar7[-2];
        } while (puVar7 != (undefined4 *)0x0);
        if (bVar9 <= bVar10) break;
        bVar10 = bVar10 + 1;
      }
    }
  }
  else {
    uVar2 = *(short *)(param_2 + 4) + 0x3fU | 0x400;
  }
  *(undefined4 *)(iVar6 + 8) = 0;
  iVar6 = *piVar1;
  puVar7 = *(undefined4 **)(iVar6 + 0x10);
  sVar5 = *(short *)((int)param_1 + 0x26) + (ushort)*(byte *)(param_2 + 1) * 0x1000;
  uVar3 = *(byte *)(param_2 + 1) & 0xfff0 | 10;
  goto joined_r0x0c73f8b0;
}


