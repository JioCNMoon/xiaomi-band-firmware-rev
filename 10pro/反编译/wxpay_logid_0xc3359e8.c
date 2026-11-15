// wxpay_logid @ 0xc3359e8  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c335ac8) */
/* WARNING: Removing unreachable block (ram,0x0c335ad4) */

undefined4 wxpay_logid(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint *puVar3;
  code *pcVar4;
  
  iVar1 = iRam201068c4;
  pcVar4 = (code *)0x20106cc8;
  sRam20106cc8 = sRam20106cc8 + 1;
  if (iRam201068c4 == 0) {
    func_0x0c124180(0x2cb63d1c,0x40a,0);
  }
  else {
    pcVar4 = *(code **)(iRam201068c4 + 0x18);
    (*pcVar4)(iRam201068c4,0);
    if (iRam201068e8 == 0) {
      iVar2 = func_0x0c14a59c(0,0x201068d0,&UNK_0c3f6155,0x201068a8,0);
      if (iVar2 != 0) {
        func_0x0c130d20(3,0x2cb63d60,0x2cd06018,iVar2);
      }
      (**(code **)(iVar1 + 0x1c))(iVar1);
      return 0;
    }
  }
  puVar3 = (uint *)0x0;
  func_0x0c124180(0x2cb63d1c,0x415);
  puVar3[5] = 0x201068a8;
  *(undefined4 *)pcVar4 = 0x10;
  switch(extraout_r1) {
  case 0x901:
    *(short *)(iRamffffffd0 + 2) = (short)puVar3;
    break;
  case 0x902:
    *puVar3 = (uint)*(ushort *)(iRamffffffd0 + 2);
    break;
  case 0x903:
    *(uint *)(iRamffffffd0 + 4) = *puVar3;
    break;
  case 0x904:
    *puVar3 = *(uint *)(iRamffffffd0 + 4);
    break;
  case 0x905:
    *puVar3 = 0;
    break;
  case 0x906:
    break;
  case 0x907:
    if (iRam2010689c == 0) {
      iRam2010689c = func_0x0c9e5048(0x2ccdb8c8,&UNK_0c3f5c61);
    }
    if (iRam20106898 == 0) {
      iRam20106898 = func_0x0c9e5048(0x2cd46454,&UNK_0c3f5d01);
    }
    break;
  default:
    return 0xffffffe7;
  }
  return 0;
}


