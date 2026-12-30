// FUN_0c74de88 @ 0xc74de88  (thumb)

void FUN_0c74de88(int param_1,uint param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  byte bVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (param_1 == 0) {
    status_init(param_3[2]);
    status_init(param_3[3]);
    status_init(param_3[5]);
    status_init(param_3[4]);
  }
  else {
    uVar1 = (undefined1)(param_2 & 0x3f);
    for (iVar7 = *(int *)(*piRam2013c118 + 8); iVar7 != 0; iVar7 = *(int *)(iVar7 + -8)) {
      iVar2 = FUN_0c73f378(param_3,iVar7);
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)ctrl_data_init(9);
        uVar6 = *param_3;
        puVar3[1] = param_3[1];
        *puVar3 = uVar6;
        *(undefined1 *)(puVar3 + 2) = uVar1;
        if ((int)(param_2 << 0x19) < 0) {
          status_init(*(undefined4 *)(iVar7 + 8));
          uVar5 = param_2 & 1;
          if (uVar5 != 0) {
            uVar5 = param_3[2];
          }
          *(uint *)(iVar7 + 8) = uVar5;
          status_init(*(undefined4 *)(iVar7 + 0xc));
          uVar5 = param_2 & 2;
          if (uVar5 != 0) {
            uVar5 = param_3[3];
          }
          *(uint *)(iVar7 + 0xc) = uVar5;
          status_init(*(undefined4 *)(iVar7 + 0x14));
          param_2 = param_2 & 0x20;
          if (param_2 != 0) {
            param_2 = param_3[5];
          }
          *(uint *)(iVar7 + 0x14) = param_2;
          if (*(int *)(iVar7 + 0x10) == 0) {
            bVar4 = *(byte *)(puVar3 + 2);
LAB_0c74dfbe:
            if (bVar4 == 0) {
              FUN_0c72ad28(*piRam2013c118 + 8,iVar7);
              status_init(iVar7 + -8);
            }
            goto LAB_0c74df1a;
          }
          bVar4 = *(byte *)(puVar3 + 2) | 0x10;
        }
        else {
          status_init(*(undefined4 *)(iVar7 + 0x10));
          param_2 = param_2 & 0x10;
          if (param_2 != 0) {
            param_2 = param_3[4];
          }
          *(uint *)(iVar7 + 0x10) = param_2;
          if (*(int *)(iVar7 + 8) == 0) {
            bVar4 = *(byte *)(puVar3 + 2);
            if (*(int *)(iVar7 + 0xc) != 0) goto LAB_0c74df54;
            if (*(int *)(iVar7 + 0x14) == 0) goto LAB_0c74dfbe;
          }
          else {
            bVar4 = *(byte *)(puVar3 + 2) | 1;
            *(byte *)(puVar3 + 2) = bVar4;
            if (*(int *)(iVar7 + 0xc) == 0) {
              iVar7 = *(int *)(iVar7 + 0x14);
            }
            else {
LAB_0c74df54:
              bVar4 = bVar4 | 2;
              *(byte *)(puVar3 + 2) = bVar4;
              iVar7 = *(int *)(iVar7 + 0x14);
            }
            if (iVar7 == 0) goto LAB_0c74df1a;
          }
          bVar4 = bVar4 | 0x20;
        }
        *(byte *)(puVar3 + 2) = bVar4;
        goto LAB_0c74df1a;
      }
    }
    puVar3 = (undefined4 *)ctrl_data_init(9);
    uVar6 = param_3[1];
    *puVar3 = *param_3;
    puVar3[1] = uVar6;
    *(undefined1 *)(puVar3 + 2) = uVar1;
    if ((param_2 & 0x3f) != 0) {
      FUN_0c72ac34(*piRam2013c118 + 8,param_3);
      BlendDesignMap(puVar3);
      return;
    }
LAB_0c74df1a:
    BlendDesignMap(puVar3);
    if (param_3 == (undefined4 *)0x0) {
      return;
    }
  }
  status_init(param_3 + -2);
  return;
}


