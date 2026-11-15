// local_port @ 0xc06b008  (thumb)

void local_port(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int iStack_74;
  undefined4 uStack_70;
  int aiStack_6c [12];
  byte bStack_3c;
  byte abStack_3b [16];
  undefined1 uStack_2b;
  
  iStack_74 = param_2;
  uStack_70 = param_3;
  if (param_1 != 0) {
    FUN_0c06afe4(0,0x2c5e43b9,param_1,param_2);
  }
  iVar8 = 0;
  iVar10 = 0;
  bStack_3c = 0x20;
  uStack_2b = 0;
  piVar7 = &iStack_74;
  do {
    if (piVar7[1] == 0) {
      return;
    }
    iVar9 = 0;
    pbVar11 = &bStack_3c;
    piVar1 = aiStack_6c;
    do {
      bVar3 = *(byte *)(*piVar7 + iVar10);
      iVar10 = iVar10 + 1;
      bVar4 = bVar3 & 0xf;
      if (bVar3 < 0xa0) {
        cVar2 = (bVar3 >> 4) + 0x30;
      }
      else {
        cVar2 = (bVar3 >> 4) + 0x57;
      }
      if (bVar4 < 10) {
        cVar5 = bVar4 + 0x30;
      }
      else {
        cVar5 = bVar4 + 0x57;
      }
      if (0x5e < (byte)(bVar3 - 0x20)) {
        bVar3 = 0x2e;
      }
      *(char *)piVar1 = cVar2;
      *(char *)((int)piVar1 + 1) = cVar5;
      iVar6 = piVar7[1];
      *(char *)((int)piVar1 + 2) = ' ';
      pbVar11 = pbVar11 + 1;
      *pbVar11 = bVar3;
      if (iVar10 == iVar6) {
        piVar7 = piVar7 + 2;
        if (piVar7 == aiStack_6c) {
          func_0x0c4349c0((int *)((int)piVar1 + 3),0x20,iVar9 * -3 + 0x2d);
          func_0x0c4349c0((char *)(iVar9 + 0x32 + (int)piVar7),0x20,0xf - iVar9);
          iVar10 = 0;
          break;
        }
        iVar10 = 0;
      }
      iVar9 = iVar9 + 1;
      piVar1 = (int *)((int)piVar1 + 3);
    } while (iVar9 != 0x10);
    FUN_0c06afe4(0,0x2c5e43c3,iVar8,aiStack_6c);
    iVar8 = iVar8 + 0x10;
    if (piVar7 == aiStack_6c) {
      return;
    }
  } while( true );
}


