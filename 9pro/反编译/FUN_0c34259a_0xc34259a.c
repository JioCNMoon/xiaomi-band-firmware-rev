//  @ 0xc34259a  (thumb)

undefined4 FUN_0c34259a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  char cVar6;
  undefined8 uVar7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000010;
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  if (iRam200ad5f8 == 0x200ad5f4) {
    func_0x0c4349f0(0x200d5240,0x200ad520,0x28);
    iVar2 = func_0x0c323de0(&UNK_0c39eff9,0);
    if (iVar2 != 0) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      uVar4 = 0x2c6fe5ac;
      goto LAB_0c3425de;
    }
  }
  uVar4 = uStack0000000c;
  puVar3 = (undefined4 *)func_0x0c071170(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    uVar7 = FUN_0c3413d0(3);
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) {
      func_0x0c06b0e8(3,0x2c6fe5de);
      iVar5 = extraout_r1;
    }
    iVar2 = -1;
  }
  else {
    func_0x0c4349c0(puVar3,0,0x14);
    cVar6 = '\x01';
    iVar2 = iRam200ad5f8;
    do {
      while( true ) {
        iVar5 = iRam200ad5f8;
        if (iVar2 == 0x200ad5f4) goto LAB_0c342684;
        if (*(char *)(iVar2 + 8) == cVar6) break;
        iVar2 = *(int *)(iVar2 + 4);
      }
      cVar6 = cVar6 + '\x01';
      iVar2 = iRam200ad5f8;
    } while (cVar6 != '@');
    uVar7 = FUN_0c3413d0(3);
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 != 0) {
      func_0x0c06b0e8(3,0x2c6fe60d);
      iVar5 = extraout_r1_00;
    }
    cVar6 = -1;
LAB_0c342684:
    *(char *)(puVar3 + 2) = cVar6;
    puVar1 = puRam200ad5f4;
    puVar3[3] = uVar4;
    puVar3[4] = in_stack_00000010;
    *puVar3 = puVar1;
    puVar3[1] = 0x200ad5f4;
    puVar1 = (undefined4 *)((int)puRam200ad5f4 + 4);
    puRam200ad5f4 = puVar3;
    *puVar1 = puVar3;
    iVar2 = (int)*(char *)(puVar3 + 2);
    if (-1 < iVar2) {
      iVar2 = transformOrigin(*(undefined1 *)(puVar3 + 2));
      if (iVar2 == 0) {
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        uVar4 = 0x2c6fe66d;
      }
      else {
        iVar2 = FUN_0c342078(0,iVar2,0);
        if (iVar2 != 0) {
          FUN_0c341230();
          return 0;
        }
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        uVar4 = 0x2c6fe692;
      }
      func_0x0c06b0e8(3,uVar4);
      return 0xffffffff;
    }
  }
  iVar2 = FUN_0c3413d0(3,iVar5,iVar2);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  uVar4 = 0x2c6fe633;
LAB_0c3425de:
  func_0x0c06b0e8(3,uVar4);
  return 0xffffffff;
}


