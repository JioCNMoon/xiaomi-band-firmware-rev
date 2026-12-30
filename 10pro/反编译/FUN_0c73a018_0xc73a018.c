// FUN_0c73a018 @ 0xc73a018  (thumb)

void FUN_0c73a018(int param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  
  if (*param_2 == '\0') {
    iVar3 = FUN_0c736144(param_2 + 6,param_2[5],0x81);
    if ((param_2[4] == '\0') && (iVar4 = FUN_0c735e34(0), iVar4 != 0)) {
      iVar5 = FUN_0c73b12c(param_1,iVar4,0xc2);
      if (iVar5 == 0) {
        iVar5 = FUN_0c73b29c(param_1,iVar3,0xc2,3);
        *(undefined1 *)(iVar5 + 0x29) = 0x41;
      }
      else if (-1 < (int)((uint)*(byte *)(iVar5 + 0x29) << 0x19)) goto LAB_0c73a064;
      *(int *)(iVar5 + 4) = iVar3;
      *(ushort *)(iVar3 + 0x50) = *(ushort *)(iVar3 + 0x50) | 0x100;
      FUN_0c73b1e4(iVar5,2);
      *(ushort *)(iVar3 + 0x50) = *(ushort *)(iVar3 + 0x50) & 0xfeff;
      FUN_0c732810(0x2cc2d744,iVar4);
      FUN_0c72ad28(*piRam2013bdb4 + 8,iVar4);
      status_init(iVar4 + -8);
      FUN_0c72ad28(*piRam2013bdb4 + 0x10,iVar5);
      status_init(iVar5 + -8);
      iVar4 = FUN_0c73b12c(param_1,iVar3,0xc2);
      if (iVar4 == 0) {
        iVar4 = FUN_0c73b29c(param_1,iVar3,0xc2,0);
        bVar6 = *(byte *)(iVar4 + 0x2a) | 8;
        *(byte *)(iVar4 + 0x2a) = bVar6;
        *(char *)(iVar4 + 0x28) = *(char *)(iVar4 + 0x28) + '\x01';
      }
      else {
LAB_0c73a074:
        bVar6 = *(byte *)(iVar4 + 0x2a);
      }
    }
    else {
LAB_0c73a064:
      iVar4 = FUN_0c73b12c(param_1,iVar3,0xc2);
      if (iVar4 != 0) goto LAB_0c73a074;
      iVar4 = FUN_0c73b29c(param_1,iVar3,0xc2,0);
      bVar6 = *(byte *)(iVar4 + 0x2a) | 8;
      *(byte *)(iVar4 + 0x2a) = bVar6;
    }
    if (param_2[4] == '\0') {
      bVar6 = bVar6 & 0xf7 | 3;
    }
    else {
      bVar6 = bVar6 & 0xfc | 8;
    }
    *(byte *)(iVar4 + 0x2a) = bVar6;
    *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(param_2 + 2);
    FUN_0c73c2ac();
  }
  else {
    for (piVar2 = *(int **)(*piRam2013bdb4 + 0x14); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[-1]
        ) {
      if ((((char)piVar2[3] == -0x3e) && (param_1 == *piVar2)) &&
         ((int)((uint)*(byte *)((int)piVar2 + 0x29) << 0x19) < 0)) {
        FUN_0c73b790();
        return;
      }
    }
  }
  cVar1 = *(char *)(param_1 + 0x121);
  if (cVar1 != '\x03') {
    if (cVar1 == '\x04') {
      *(undefined1 *)(param_1 + 0x121) = 2;
      goto LAB_0c73a0a0;
    }
    if (cVar1 != '\x01') goto LAB_0c73a0a0;
  }
  *(undefined1 *)(param_1 + 0x121) = 0;
LAB_0c73a0a0:
  FUN_0c7380a8(param_1);
  return;
}


