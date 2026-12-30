// FUN_0c77f198 @ 0xc77f198  (thumb)

void FUN_0c77f198(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  pbVar2 = (byte *)FUN_0c78030c(*param_3);
  if (pbVar2 != (byte *)0x0) {
    puVar3 = (undefined4 *)*piRam2013c48c;
    piVar8 = (int *)*puVar3;
    if ((int *)*puVar3 != (int *)0x0) {
      do {
        iVar6 = *piVar8;
        piVar9 = (int *)piVar8[-2];
LAB_0c77f1c2:
        iVar7 = iVar6;
        if (iVar6 != 0) {
          do {
            iVar6 = *(int *)(iVar7 + -8);
            iVar5 = (uint)*(ushort *)(iVar7 + 10) << 0x1f;
            if ((iVar5 < 0) || (bVar1 = *(byte *)(iVar7 + 0xe), *pbVar2 != bVar1 >> 1))
            goto LAB_0c77f1c2;
            uVar4 = (uint)*(byte *)(iVar7 + 0xf);
            *(ushort *)(iVar7 + 10) = *(ushort *)(iVar7 + 10) | 0x100;
            if (uVar4 < 5) {
              if (2 < uVar4) {
                FUN_0c780334(piVar8,0x1f,bVar1,iVar5,param_4);
              }
            }
            else if (uVar4 - 5 < 2) {
              FUN_0c780334(piVar8,0x53,bVar1,iVar5,param_4);
              *(undefined1 *)(iVar7 + 0xf) = 7;
              goto LAB_0c77f1c2;
            }
            FUN_0c77eec8(piVar8,iVar7,10);
            iVar7 = iVar6;
            if (iVar6 == 0) break;
          } while( true );
        }
        piVar8 = piVar9;
      } while (piVar9 != (int *)0x0);
      puVar3 = (undefined4 *)*piRam2013c48c;
    }
    FUN_0c72ad28(puVar3 + 2,pbVar2);
    status_init(pbVar2 + -8);
  }
  status_init(param_3);
  return;
}


