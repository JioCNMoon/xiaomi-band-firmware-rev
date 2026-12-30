// FUN_0c6d3aac @ 0xc6d3aac  (thumb)

undefined2 * FUN_0c6d3aac(float *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  puVar1 = (undefined2 *)FUN_0c36f054(0x154);
  bthci_send(puVar1,0,0x154);
  FUN_0c695080(puVar1 + 0x88,3);
  FUN_0c695080(puVar1 + 0x8a,3);
  FUN_0c695080(puVar1 + 0x8c,3);
  FUN_0c695080(puVar1 + 0xa6,10);
  bthci_send(puVar1 + 0x1c,0,0xcc);
  if ((param_1 == (float *)0x0) || (param_2 != 0x33)) {
    FUN_0c36f218(4,0x2cc20004,0x2cc20048,(int)cRam2cd5489c,0x2cc20004,param_2,0x33);
    uVar2 = FUN_0c6d4c44();
    goto LAB_0c6d3b26;
  }
  fVar6 = 0.0;
  pfVar3 = param_1;
  do {
    fVar5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    fVar6 = fVar6 + fVar5;
  } while (param_1 + 0x30 != pfVar3);
  if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
    if (fVar6 == -1e-05 || fVar6 < -1e-05 != NAN(fVar6)) goto LAB_0c6d3bc6;
  }
  else if (-1 < (int)((uint)(fVar6 < 1e-05) << 0x1f)) {
LAB_0c6d3bc6:
    fVar5 = fVar6 - param_1[0x30];
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      iVar4 = (uint)(fVar5 < -0.0001) << 0x1f;
      if (iVar4 < 0) {
        pfVar3 = (float *)0x1;
      }
      if (-1 < iVar4) {
        pfVar3 = (float *)0x0;
      }
    }
    else if (fVar5 == 0.0001 || fVar5 < 0.0001 != NAN(fVar5)) {
      pfVar3 = (float *)0x0;
    }
    else {
      pfVar3 = (float *)0x1;
    }
    iVar4 = (int)cRam2cd5489a;
    if (pfVar3 == (float *)0x0) {
      FUN_0c36f218(2,0x2cc20004,0x2cc20020,iVar4,0x2cc20004);
      start_btmsg_client(puVar1 + 0x1c,param_1,0xcc);
      uVar2 = FUN_0c6d4c44();
      goto LAB_0c6d3b26;
    }
    FUN_0c67ddfc(param_1[0x30]);
    FUN_0c67ddfc(fVar6);
    FUN_0c36f218(2,0x2cc20004,0x2cc2000c,iVar4,0x2cc20004);
  }
  FUN_0c36f218(3,0x2cc20004,0x2cc20034,(int)cRam2cd5489b,0x2cc20004);
  uVar2 = FUN_0c6d4c44();
LAB_0c6d3b26:
  *(undefined4 *)(puVar1 + 0x8e) = uVar2;
  *(undefined4 *)(puVar1 + 0x94) = 0x3dcccccd;
  *(undefined4 *)(puVar1 + 0x96) = 0x3dcccccd;
  *(undefined4 *)(puVar1 + 0x9c) = 0;
  *(undefined4 *)(puVar1 + 0x9e) = 0;
  *(undefined1 *)(puVar1 + 0xa4) = 1;
  *(undefined1 *)(puVar1 + 0x9a) = 8;
  *(undefined4 *)(puVar1 + 0x98) = 0x3f800000;
  *(undefined4 *)(puVar1 + 0x92) = 0x3f000000;
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  FUN_0c6951d4(*(undefined4 *)(puVar1 + 0x88));
  FUN_0c6951d4(*(undefined4 *)(puVar1 + 0x8a));
  FUN_0c6951d4(*(undefined4 *)(puVar1 + 0x8c));
  bthci_send(puVar1 + 0x82,0,0xc);
  FUN_0c6d4bdc(*(undefined4 *)(puVar1 + 0x8e));
  return puVar1;
}


