//  @ 0xc23cde4  (thumb)

void FUN_0c23cde4(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = (int)*(short *)(param_3 + 0x14);
  func_0x0c06b0e8(6,0x2c6a745f,0x2c6a5183,0x2c6a8879,param_2,iVar6);
  if (param_2 == iVar6 - 1U) {
    if ((iVar6 != 0xb) || (param_2 != 10)) {
      if (9 < (int)param_2) {
        return;
      }
      uVar2 = func_0x0c1c13a8();
      func_0x0c1c2f3a(param_1,uVar2,0);
      uVar2 = func_0x0c1bf09c(param_1);
      func_0x0c2f3a00();
      uVar3 = func_0x0c237230(uVar2,1,1,1,0);
      if (iVar6 - 1U < 3) {
        iVar4 = FUN_0c23cbf0(0,param_3,0);
        if (iVar4 < 0x26) {
          iVar4 = 0x70;
        }
        else {
          iVar4 = 0x8c;
        }
        if (iVar6 == 3) {
          iVar6 = FUN_0c23cbf0(0,param_3,1);
          if (iVar6 < 0x26) {
            iVar4 = iVar4 + 0x70;
          }
          else {
            iVar4 = iVar4 + 0x8c;
          }
          iVar4 = iVar4 + 8;
        }
        func_0x0c06b0e8(6,0x2c6a74ef,0x2c6a5183,0x2c6a8879,iVar4 + 8,0x1a0 - iVar4);
        func_0x0c1baf58(param_1,0x148);
        func_0x0c1baf58(uVar2,0x148,(int)(short)(0x1a0 - iVar4));
        uVar5 = 0xfffffffc;
        uVar2 = 5;
      }
      else {
        func_0x0c1baf58(param_1,0x148,0x70);
        func_0x0c1baf58(uVar2,0x148,0x70);
        uVar5 = 0xc;
        uVar2 = 2;
      }
      func_0x0c1bafe2(uVar3,uVar2,0,uVar5);
      func_0x0c1c1158(uVar3,&UNK_0c2bcb29,7,0);
      return;
    }
  }
  else {
    if ((int)param_2 < 10) {
      func_0x0c1bbaba(param_1,0x10);
      func_0x0c1baf58(param_1,0x148,0x27d1);
      func_0x0c1c2f3a(param_1,0xff222222,0);
      iVar6 = *(int *)(param_1 + 0x50);
      if (iVar6 != 0) {
        puVar1 = (undefined4 *)func_0x0c237528(param_2);
        func_0x0c06b0e8(6,0x2c6a747e,0x2c6a5183,0x2c6a8879,param_2,puVar1[1],*puVar1,puVar1[3],
                        *(undefined1 *)(puVar1 + 2),puVar1[5],*(undefined1 *)(puVar1 + 10));
        uVar2 = func_0x0c2374ec(*(undefined1 *)(puVar1 + 1));
        uVar3 = func_0x0c2374b8(*(undefined1 *)(puVar1 + 1));
        func_0x0c1e4450(iVar6,uVar2,uVar3,*puVar1);
        func_0x0c4336a0(iVar6);
        func_0x0c1e44d8(iVar6,3);
        func_0x0c1baf58(iVar6,199,0x30);
        func_0x0c2eee14(iVar6,0x200c90a8,0xff,0);
        func_0x0c1c308a(iVar6,1,0);
        uVar2 = func_0x0c1c13ec();
        func_0x0c1c303a(iVar6,uVar2,0);
      }
      iVar6 = *(int *)(param_1 + 0x54);
      if (iVar6 == 0) {
        return;
      }
      iVar4 = FUN_0c23cbf0(iVar6,param_3,param_2);
      func_0x0c4336dc(iVar6);
      func_0x0c1e44d8(iVar6,1);
      func_0x0c1baf58(iVar6,199,0x27d1);
      uVar2 = func_0x0c2f3b20(0x200ca520);
      func_0x0c1c305a(iVar6,uVar2,0);
      if (iVar4 < 0x26) {
        uVar2 = 0x70;
      }
      else {
        func_0x0c1b916c(iVar6,0x4a);
        uVar2 = 0x8c;
      }
      func_0x0c1baf58(param_1,0x148,uVar2);
      return;
    }
    if (iVar6 != 0xb) {
      return;
    }
    if (param_2 != 10) {
      return;
    }
  }
  func_0x0c06b0e8(6,0x2c6a74b2,0x2c6a5183,0x2c6a8879,0xb,10);
  func_0x0c1baf58(param_1,0x148,0x4f);
  uVar2 = func_0x0c1c13a8();
  func_0x0c1c2f3a(param_1,uVar2,0);
  uVar2 = func_0x0c1bf09c(param_1);
  func_0x0c2f3a00();
  func_0x0c1baf58(uVar2,0x148,0x4f);
  uVar2 = func_0x0c1debbc(uVar2);
  uVar3 = func_0x0c0645e0(0x2c6a74de);
  func_0x0c1e3e08(uVar2,uVar3);
  func_0x0c1c303a(uVar2,0xff999999,0);
  uVar3 = func_0x0c2f3b20(0x200ca520);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1baf58(uVar2,0x130,0x27d1);
  func_0x0c1bafe2(uVar2,2,0,10);
  return;
}


