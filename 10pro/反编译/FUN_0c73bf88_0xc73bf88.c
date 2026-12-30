// FUN_0c73bf88 @ 0xc73bf88  (thumb)

void FUN_0c73bf88(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  
  if ((param_1 != 0) && (iVar3 = FUN_0c7358a4(*(undefined1 *)(param_3 + 9)), iVar3 != 0)) {
    for (piVar6 = *(int **)(*piRam2013bdb4 + 0x10); piVar6 != (int *)0x0; piVar6 = (int *)piVar6[-2]
        ) {
      if ((iVar3 == *piVar6) && ((short)piVar6[2] == *(short *)(param_3 + 4))) {
        if (((int)((uint)*(byte *)((int)piVar6 + 0x2a) << 0x1a) < 0) ||
           (*(byte *)(piVar6 + 0xb) == 0)) {
          if ((char)piVar6[3] == -0x3d) {
            uVar7 = 3;
          }
          else if ((char)piVar6[3] == -0x3e) {
            uVar7 = ((*(uint *)(iVar3 + 0x8c) ^ 0x1000) << 0x13) >> 0x1f;
          }
          else {
            uVar7 = *(uint *)(iVar3 + 0x8c) & 2;
          }
          bVar2 = FUN_0c73a8dc(iVar3,piVar6,param_3,uVar7);
          bVar2 = bVar2 | 2;
        }
        else {
          if (*(byte *)(piVar6 + 0xb) - 2 < 2) {
            puVar4 = (undefined2 *)ctrl_data_init(2);
            *puVar4 = (short)piVar6[2];
            uVar5 = FUN_0c72db64(puVar4,piVar6);
            FUN_0c72dba8(iVar3,uVar5);
            cVar1 = (char)piVar6[3];
            *(undefined1 *)(piVar6 + 0xb) = 0xff;
          }
          else {
            cVar1 = (char)piVar6[3];
          }
          if (cVar1 == -0x3d) {
            bVar2 = 2;
            uVar7 = 3;
          }
          else if (cVar1 == -0x3e) {
            bVar2 = 2;
            uVar7 = ((*(uint *)(iVar3 + 0x8c) ^ 0x1000) << 0x13) >> 0x1f;
          }
          else {
            bVar2 = 2;
            uVar7 = *(uint *)(iVar3 + 0x8c) & 2;
          }
        }
        FUN_0c73ac18(iVar3,param_3,bVar2,uVar7);
        param_3 = 0;
        break;
      }
    }
  }
  status_init(param_3);
  return;
}


