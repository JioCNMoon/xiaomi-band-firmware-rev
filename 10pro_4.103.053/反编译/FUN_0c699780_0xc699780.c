// FUN_0c699780 @ 0xc699780  (thumb)

int FUN_0c699780(uint *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int aiStack_88 [18];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 uStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  char cStack_27;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  char cStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  *param_1 = 0x1020101;
  *(undefined2 *)(param_1 + 1) = 0x103;
  *(char *)((int)param_1 + 6) = '\x01';
  *(undefined2 *)(param_1 + 4) = 0x202;
  *(char *)((int)param_1 + 7) = '\0';
  *(char *)(param_1 + 2) = '\0';
  *(char *)((int)param_1 + 9) = '\0';
  *(char *)((int)param_1 + 10) = '\0';
  *(char *)((int)param_1 + 0xb) = '\0';
  *(char *)(param_1 + 3) = '\0';
  *(char *)((int)param_1 + 0xd) = '\0';
  *(char *)((int)param_1 + 0xe) = '\0';
  *(char *)((int)param_1 + 0xf) = '\0';
  *(char *)((int)param_1 + 0x17) = '\0';
  param_1[6] = 0;
  param_1[7] = 0;
  iVar5 = FUN_0c65f4d0(0x2cc64c10);
  uStack_40 = 0x2cdcf0a0;
  uStack_3c = 0x2cc64c10;
  uStack_34 = 0x15;
  iStack_38 = iVar5;
  FUN_0ca4ef40(6,0,0x2cc58d08,0x2cc65e90);
  if (iVar5 == 0x15) {
    uStack_30 = 0;
    uStack_2c = 0;
    bStack_2b = 0;
    bStack_2a = 0;
    uStack_29 = 0;
    uStack_28 = 0;
    cStack_27 = '\0';
    uStack_26 = 0;
    uStack_24 = 0;
    uStack_22 = 0;
    uStack_20 = 0;
    cStack_1e = '\0';
    uStack_1d = 0;
    uStack_1c = 0;
    iVar5 = FUN_0c65f300(0x2cc64c10,0,&uStack_30,0x15);
    if (iVar5 == 0) {
      *(ushort *)(param_1 + 1) = CONCAT11(uStack_28,uStack_29);
      *(char *)((int)param_1 + 6) = cStack_27;
      *(char *)((int)param_1 + 7) = cStack_1e;
      *param_1 = uStack_30 & 0xff | (uStack_30 >> 8 & 0xff) << 8 | (uint)bStack_2b << 0x10 |
                 (uint)bStack_2a << 0x18;
      param_1[2] = CONCAT22(uStack_24,uStack_26);
      param_1[3] = CONCAT22(uStack_20,uStack_22);
      *(ushort *)(param_1 + 4) = CONCAT11(uStack_1c,uStack_1d);
    }
  }
  iVar5 = FUN_0c54c948(0x2cc64c20,0);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  *(char *)((int)param_1 + 0x12) = (char)iVar5;
  iVar5 = FUN_0c54c764(0x2cc64c3c);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  *(char *)((int)param_1 + 0x13) = (char)iVar5;
  cVar1 = FUN_0c54c948(0x2cc64c58);
  *(char *)(param_1 + 5) = cVar1;
  cVar1 = FUN_0c54c948(0x2cc64c70,0);
  *(char *)((int)param_1 + 0x15) = cVar1;
  cVar1 = FUN_0c54c948(0x2cc64c80,0);
  *(char *)((int)param_1 + 0x16) = cVar1;
  if (((char)*param_1 == '\x01') && (*(char *)((int)param_1 + 1) == '\x04')) {
    *(char *)((int)param_1 + 3) = '\x02';
    *(char *)((int)param_1 + 5) = '\x02';
  }
  iVar5 = FUN_0c69810c(param_1,0x20);
  if (iVar5 == 0) {
    return 0;
  }
  FUN_0c65f510(0x2cc64c10);
  FUN_0c54bedc(0x2cc64c20);
  FUN_0c54bedc(0x2cc64c3c);
  FUN_0c54bedc(0x2cc64c58);
  FUN_0c54bedc(0x2cc64c70);
  FUN_0c54bedc(0x2cc64c80);
  while( true ) {
    func_0x0c595e30(aiStack_88,0x2cdbc134,0x6e);
    iVar5 = FUN_0ca21698(1,0x80001,0);
    if (iVar5 < 0) {
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
    }
    else {
      iVar2 = FUN_0ca5cb7c(iVar5,aiStack_88,0x6e);
      if (-1 < iVar2) goto LAB_0c54c2aa;
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = *piVar4;
      FUN_0ca2661c(iVar5);
    }
    iVar5 = -iVar2;
    if (iVar5 != -2) break;
    FUN_0ca545cc(1000);
  }
  if (-1 < iVar5) {
LAB_0c54c2aa:
    iVar2 = FUN_0ca5cf98(iVar5,0x2cd296dc,1,0);
    if ((iVar2 < 0) ||
       (uVar3 = FUN_0ca5ce20(iVar5,aiStack_88,4,0), iVar2 = aiStack_88[0], uVar3 < 4)) {
      piVar4 = (int *)FUN_0ca40254();
      iVar2 = -*piVar4;
    }
    FUN_0ca2661c(iVar5);
    iVar5 = iVar2;
  }
  return iVar5;
}


