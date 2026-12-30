// FUN_0c45c5cc @ 0xc45c5cc  (thumb)

void FUN_0c45c5cc(byte *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  
  if (param_1 == (byte *)0x0) {
    FUN_0c130d20(3,0x2cb9b234,0x2cb9886c,0x2cd20c4c);
    return;
  }
  FUN_0c130d20(6,0x2cb9b24c,0x2cb9886c,0x2cd20c4c,*param_1,param_1[1]);
  if (((1 < *param_1 - 1) && ((iVar3 = FUN_0c9f67f8(), iVar3 == 0 || (*param_1 == 8)))) &&
     ((iVar3 = FUN_0c4810ec(), iVar3 == 0 || (*param_1 == 4)))) {
    ViewModel(param_1[1]);
    pcVar4 = (char *)FUN_0c459990(1);
    pcVar4[0x88] = '\0';
    pcVar4[0x89] = '\0';
    pcVar4[0x8a] = '\0';
    pcVar4[0x8b] = '\0';
    pcVar4[0x8c] = '\0';
    pcVar4[0x8d] = '\0';
    pcVar4[0x8e] = '\0';
    pcVar4[0x8f] = '\0';
    uVar5 = FUN_0c9a9390();
    cVar2 = cRam20110970;
    cVar1 = *pcVar4;
    switch(param_1[1]) {
    case 1:
      *pcVar4 = '\x02';
      uVar9 = FUN_0c131664(0);
      *(undefined8 *)(pcVar4 + 0x88) = uVar9;
      break;
    case 2:
      uVar9 = *(undefined8 *)(pcVar4 + 0x88);
      *pcVar4 = '\x03';
      break;
    case 3:
      uVar9 = *(undefined8 *)(pcVar4 + 0x88);
      *pcVar4 = '\x04';
      break;
    default:
      uVar9 = *(undefined8 *)(pcVar4 + 0x88);
      *pcVar4 = '\0';
      break;
    case 10:
      uVar9 = *(undefined8 *)(pcVar4 + 0x88);
      *pcVar4 = '\x06';
    }
    FUN_0c130d20(6,0x2cb9b284,0x2cb9886c,0x2cd20c4c,uVar9);
    FUN_0c459a10(param_1[2]);
    pcVar7 = pcVar4 + 1;
    *(ushort *)(pcVar4 + 0x82) =
         (ushort)*(undefined4 *)(param_1 + 4) & ~(ushort)((int)*(undefined4 *)(param_1 + 4) >> 0x1f)
    ;
    *(ushort *)(pcVar4 + 0x84) =
         (ushort)*(undefined4 *)(param_1 + 8) & ~(ushort)((int)*(undefined4 *)(param_1 + 8) >> 0x1f)
    ;
    pcVar8 = pcVar4 + 0x41;
    func_0x0c4c8980(pcVar7,0,0x40);
    func_0x0c4c8980(pcVar8,0,0x40);
    uVar6 = FUN_0c459714(param_1 + 0x4c);
    FUN_0c45972c(pcVar7,0x40,param_1 + 0x4c,uVar6);
    uVar6 = FUN_0c459714(param_1 + 0x8c);
    FUN_0c45972c(pcVar8,0x40,param_1 + 0x8c,uVar6);
    FUN_0c130d20(6,0x2cb9b2a4,0x2cb9886c,0x2cd20c4c,cVar1);
    uVar6 = func_0x0c4c85b0(pcVar7);
    iVar3 = FUN_0c130c48(0x20110971,pcVar7,uVar6);
    if (iVar3 == 0) {
      uVar6 = func_0x0c4c85b0(pcVar8);
      iVar3 = FUN_0c130c48(0x201109b1,pcVar8,uVar6);
      if ((((iVar3 == 0) && ((uRam201109f2 & 0xffff) == (uint)*(ushort *)(pcVar4 + 0x82))) &&
          (uRam201109f2._2_2_ == *(short *)(pcVar4 + 0x84))) &&
         (((cVar2 != cVar1 && (*pcVar4 == cVar1)) &&
          (((uint)bRam2011096e == (int)(char)param_1[2] && (bRam2011096d == uVar5)))))) {
        FUN_0c130d20(6,0x2cb9b2cc,0x2cb9886c,0x2cd20c4c);
        return;
      }
    }
    func_0x0c4c8980(0x20110971,0,0x40);
    func_0x0c4c8980(0x201109b1,0,0x40);
    uVar6 = FUN_0c459714(pcVar7);
    FUN_0c45972c(0x20110971,0x40,pcVar7,uVar6);
    uVar6 = FUN_0c459714(pcVar8);
    FUN_0c45972c(0x201109b1,0x40,pcVar8,uVar6);
    uRam201109f2 = *(uint *)(pcVar4 + 0x82);
    bRam2011096e = param_1[2];
    cRam20110970 = *pcVar4;
    bRam2011096d = (byte)uVar5;
    FUN_0c130d20(6,0x2cb9b2f8,0x2cb9886c,0x2cd20c4c);
    uRam20110a00 = 0;
    iVar3 = FUN_0c981584(0x150001,0x20110a00,1);
    if (iVar3 < 0) {
      FUN_0c130d20(3,0x2cb9887c,0x2cb9886c,0x2cd20d3c,iVar3);
    }
    FUN_0c460e0c();
    return;
  }
  return;
}


