//  @ 0xc334e38  (thumb)

void FUN_0c334e38(int param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(iVar5 + 4);
  if ((*(uint *)(iVar5 + 0x20) & 0x81) != 0) {
    puVar2 = (undefined1 *)FUN_0c33181a(iVar5);
    if (*(char *)(iVar6 + 0x5e) == '\0') {
      bVar1 = *(byte *)((iVar6 - ((int)((*(uint *)(iVar5 + 0x20) ^ 0x40) << 0x19) >> 0x1f)) + 0x1c);
      if (bVar1 != 0) {
        uVar3 = func_0x0c071170(2);
        func_0x0c4349c0(uVar3,0,2);
        func_0x0c30eb8c(uVar3,2);
        func_0x0c4349f0(puVar2 + 2,uVar3);
        if (((bVar1 & 1) != 0) && (-1 < *(int *)(iVar5 + 0x20) << 0x1b)) {
          iVar4 = FUN_0c331aa6(6,0x11);
          FUN_0c334d10(iVar4 + 1,uVar3,*puVar2);
          FUN_0c331940(iVar5,iVar4);
          iVar4 = FUN_0c331aa6(7,0xb);
          func_0x0c30eb8c(iVar4 + 3,8);
          FUN_0c334c34(iVar4 + 3,uVar3,iVar4 + 1);
          FUN_0c331940(iVar5,iVar4);
          *(byte *)(iVar6 + 0x5e) = *(byte *)(iVar6 + 0x5e) | 3;
          puVar2[1] = puVar2[1] | 4;
        }
        if ((bVar1 & 2) != 0) {
          iVar4 = FUN_0c331aa6(8,0x11);
          FUN_0c334dcc(iVar4 + 1);
          FUN_0c331940(iVar5,iVar4);
          iVar4 = FUN_0c331aa6(9,8);
          *(undefined1 *)(iVar4 + 1) = *(undefined1 *)(*piRam200d5350 + 0x22);
          func_0x0c4349f0(iVar4 + 2,*piRam200d5350 + 0x1c,6);
          FUN_0c331940(iVar5,iVar4);
          *(byte *)(iVar6 + 0x5e) = *(byte *)(iVar6 + 0x5e) | 0xc;
          puVar2[1] = puVar2[1] | 0x40;
        }
        if ((bVar1 & 4) != 0) {
          *(undefined4 *)(iVar5 + 0x1c) = 0;
          iVar4 = FUN_0c331aa6(10,0x11);
          FUN_0c334d74(iVar4 + 1,uVar3);
          FUN_0c331940(iVar5,iVar4);
          *(byte *)(iVar6 + 0x5e) = *(byte *)(iVar6 + 0x5e) | 0x10;
          puVar2[1] = puVar2[1] | 0x10;
        }
        func_0x0c070790(uVar3);
        func_0x0c334fb4(param_1);
      }
    }
  }
  return;
}


