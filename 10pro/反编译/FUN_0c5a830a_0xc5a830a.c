// FUN_0c5a830a @ 0xc5a830a  (thumb)

void FUN_0c5a830a(void)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar4 = FUN_0c59e700();
  cVar1 = *(char *)(iVar4 + 5);
  bVar2 = cVar1 == '\x01';
  FUN_0c130d20(6,0x2cbe6aac,0x2cbe69e8,0x2cd3e110,cVar1,
               *(undefined1 *)(*(int *)(iRam2011f9ac + 4) + 0x54),bVar2);
  uVar5 = func_0x0c4c7f80(uRam2011f9b4);
  if ((bool)*(char *)(*(int *)(iRam2011f9ac + 4) + 0x54) != bVar2) {
    *(bool *)(*(int *)(iRam2011f9ac + 4) + 0x54) = bVar2;
    if (cVar1 == '\x01') {
      uVar6 = 0x2cbe6a7c;
    }
    else {
      uVar6 = 0x2cbe6a14;
    }
    uVar6 = FUN_0c125c38(uVar6);
    puVar3 = puRam2011f9b0;
    *(undefined4 *)(*(int *)(iRam2011f9ac + 4) + 0x38) = uVar6;
    FUN_0c99bcc8(puVar3[2]);
  }
  func_0x0c4c8a30(uRam2011f9b4);
  puVar3 = puRam2011f9b0;
  if (puRam2011f9b0 != (undefined4 *)0x0) {
    *puRam2011f9b0 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
  }
  uVar6 = uRam2011f9b4;
  uRam2011f9a8 = 0;
  uVar7 = FUN_0c125c38(0x2cbe6120);
  puVar3 = puRam2011f9b0;
  uVar6 = FUN_0c9a7260(uVar6,uVar7,1,0,0);
  puVar3[1] = uVar6;
  uRam2011f9a8 = FUN_0c9a7244(uRam2011f9b4);
  func_0x0c4c8628(uRam2011f9a8,0x150,0x1a8);
  func_0x0c4c93c0(uRam2011f9a8,0x20,0);
  func_0x0c4c9188(uRam2011f9a8,2,0,0x38);
  send_secondary_to_algo(uRam2011f9a8,puRam2011f9b0);
  func_0x0c4c9420(uRam2011f9b4,uVar5,0);
  return;
}


