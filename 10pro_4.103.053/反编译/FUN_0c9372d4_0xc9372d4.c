// FUN_0c9372d4 @ 0xc9372d4  (thumb)

void FUN_0c9372d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_2c;
  undefined4 uStack_28;
  int aiStack_24 [2];
  
  iStack_2c = 0;
  uStack_28 = 0;
  aiStack_24[0] = 0;
  FUN_0ca4ef40(6,0,0x2cce2338,param_1);
  iVar2 = FUN_0ca4eea8(param_1,0x2cce2354,9);
  if (iVar2 == 0) {
    puVar5 = &uStack_28;
    FUN_0ca46c20(param_1,0x2cce2360,(uint)bRam2011b414 * 4 + 0x2011b3e4,&iStack_2c,0x2011b3ec,puVar5
                 ,aiStack_24);
    iVar2 = *(int *)((uint)bRam2011b414 * 4 + 0x2011b3e4) / 10;
    fRam2011b3ec = (float)(longlong)iStack_2c / 1575.42;
    *(int *)((uint)bRam2011b414 * 4 + 0x2011b3e4) = iVar2;
    if (aiStack_24[0] == 1) {
      func_0x0c596378(0x2011b3f0,0x2cce237c);
      iVar2 = *(int *)((uint)bRam2011b414 * 4 + 0x2011b3e4);
      fVar3 = fRam2011b3ec;
    }
    else {
      fVar3 = (float)(longlong)iStack_2c / 1575.42;
      if (aiStack_24[0] == 8) {
        func_0x0c596378(0x2011b3f0,0x2cce2380);
        iVar2 = *(int *)((uint)bRam2011b414 * 4 + 0x2011b3e4);
        fVar3 = fRam2011b3ec;
      }
    }
    iVar1 = iStack_2c;
    uVar6 = uStack_28;
    iVar7 = aiStack_24[0];
    uVar4 = FUN_0ca9d35c(fVar3);
    FUN_0ca4ef40(6,0,0x2cce2384,iVar2,iVar1,puVar5,uVar4,uVar6,iVar7);
  }
  iVar2 = FUN_0ca4eea8(param_1,0x2cce23d0,8);
  if ((iVar2 == 0) && (0x33 < param_2)) {
    func_0x0c596e18(0x2011b3f4,0,0x20);
    uRam2011b3f4 = *(undefined4 *)(param_1 + 0x1b);
    uRam2011b3f8 = *(undefined4 *)(param_1 + 0x1f);
    uRam2011b3fc = *(undefined4 *)(param_1 + 0x23);
    uRam2011b400 = *(undefined4 *)(param_1 + 0x27);
    uRam2011b404 = *(undefined4 *)(param_1 + 0x2b);
    uRam2011b408 = *(undefined2 *)(param_1 + 0x2f);
    uRam2011b40a = *(undefined1 *)(param_1 + 0x31);
    FUN_0ca4ef40(6,0,0x2cce23dc,0x2011b3f4);
    return;
  }
  return;
}


