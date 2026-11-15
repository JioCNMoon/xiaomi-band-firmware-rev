//  @ 0xc36027c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c36027c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *puVar2;
  int iVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  func_0x0c475208(0x200d56cc);
  FUN_0c35b604(param_1,uRam200d56cc,0x200ad9a0,0x2c70f4f8,9);
  func_0x0c14dd54(param_1,uRam200d56cc);
  func_0x0c469ae4(param_1,param_2,0x2c70caee);
  uVar5 = func_0x0c14f128(param_1,&UNK_0c3d7b21,0x2c65e9b8,1,2,0);
  uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
  func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70e8f8,0x53);
  func_0x0c469ae4(param_1,param_2,0x2c65e9b8);
  func_0x0c475208(0x200d56c4);
  FUN_0c35b604(param_1,uRam200d56c4,0x200ad914,0x2c70f1b8,8,uVar6);
  func_0x0c14dd54(param_1,uRam200d56c4);
  puVar2 = (undefined4 *)0x200d56c8;
  uVar6 = extraout_r1;
  do {
    func_0x0c469ae4(param_1,param_2,0x2c689d58);
    func_0x0c475208(puVar2);
    FUN_0c35b604(param_1,*puVar2,0x200ad928,0x2c70f248,0xd,uVar6);
    uVar5 = func_0x0c14dd54(param_1,*puVar2);
    uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70f248,0xd);
    func_0x0c469ae4(param_1,param_2,0x2c70caf9);
    func_0x0c475208(0x200d59c4);
    uRam200bdc34 = uRam200d59c4;
    FUN_0c35b604(param_1,uRam200d59c4,0x200ad9b4,0,0,uVar6);
    func_0x0c4710a4(param_1,param_2,0x2c70f588,4);
    iVar1 = FUN_0c356b58(param_1);
    uVar4 = 1;
    if (iRam200d280c != 0) {
      *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(*(int *)(iRam200d280c + 4) + 0x100);
      func_0x0c475208(0x200d56c0);
      FUN_0c35b604(param_1,uRam200d56c0,0x200ad8ec,0,0);
      uVar5 = func_0x0c14dd54(param_1,uRam200d56c0);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70eef8,0x10);
      func_0x0c469ae4(param_1,param_2,0x2c70cb7f);
      func_0x0c475208(0x200d59b8);
      FUN_0c35b604(param_1,uRam200d59b8,0x200ad900,0,0,uVar6);
      func_0x0c4710a4(param_1,param_2,0x2c70ee88,7);
      uVar5 = func_0x0c14dd80(param_1);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70f4e8,1);
      func_0x0c469ae4(param_1,param_2,0x2c70cb86);
      uVar5 = func_0x0c14dd80(param_1);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70eff8,0xb);
      func_0x0c469ae4(param_1,param_2,0x2c70e477);
      uVar5 = func_0x0c14dd80(param_1);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70f318,6);
      func_0x0c469ae4(param_1,param_2,0x2c70cb8f);
      func_0x0c475208(0x200d59d0);
      FUN_0c35b604(param_1,uRam200d59d0,0x200ad8c4,0x2c70e648,0xe,uVar6);
      uVar5 = func_0x0c14dd80(param_1);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70e648,0xe);
      func_0x0c469ae4(param_1,param_2,0x2c62547a);
      func_0x0c4710a4(param_1,param_2,0x2c70f1a8,1,uVar5);
      func_0x0c4710a4(param_1,param_2,0x2c70e4f8,0x15);
      func_0x0c4710a4(param_1,param_2,0x2c70e728,1);
      uVar5 = func_0x0c14dd80(param_1);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70f238,1);
      func_0x0c469ae4(param_1,param_2,0x2c6aeb95);
      func_0x0c4710a4(param_1,param_2,0x2c70e738,0x1c,uVar5);
      func_0x0c14dd98(param_1);
      func_0x0c469ae4(param_1,param_2,0x2c70cb97);
      func_0x0c14ea7a(param_1,0x2c70cb9c);
      func_0x0c469ae4(param_1,param_2,0x2c77a45f);
      uVar5 = func_0x0c14ea7a(param_1,0x2c7ae828);
      func_0x0c469ae4(param_1,param_2,0x2c6584c1);
      uVar7 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar5 = func_0x0c14dd6e(param_1,extraout_r1_01,0,2,uVar5);
      uVar8 = (undefined4)((ulonglong)uVar5 >> 0x20);
      uVar6 = (undefined4)uVar5;
      uVar5 = func_0x0c14ea7a(param_1,0x2c70cba2);
      FUN_0c35c634(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar6,uVar8,0x2c5ea51e,uVar7,uVar5,7);
      uVar5 = func_0x0c14ea7a(param_1,0x2c70cbaa);
      FUN_0c35c634(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar6,uVar8,0x2c5eb801,uVar7,uVar5,7);
      FUN_0c35c634(param_1,extraout_r1_02,uVar6,uVar8,0x2c65b75a,uVar7,0,3,7);
      func_0x0c469ae4(param_1,param_2,0x2c70cbb1);
      func_0x0c475208(0x200d59dc);
      FUN_0c35b604(param_1,uRam200d59dc,0x200ad964,0,0,uVar8);
      uVar5 = func_0x0c14dd54(param_1,uRam200d59dc);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70f378,5);
      func_0x0c469ae4(param_1,param_2,0x2c623ffc);
      func_0x0c475208(0x200d59bc);
      FUN_0c35b604(param_1,uRam200d59bc,0x200ad978,0,0);
      func_0x0c475208(0x200d59b4);
      FUN_0c35b604(param_1,uRam200d59b4,0x200ad8d8,0x2c70f468,8);
      uVar5 = func_0x0c14dd54(param_1,uRam200d59bc);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70f3c8,10);
      func_0x0c469ae4(param_1,param_2,0x2c650531);
      func_0x0c475208(0x200d59c0);
      FUN_0c35b604(param_1,uRam200d59c0,0x200ad98c,0,0,uVar6);
      uVar5 = func_0x0c14dd54(param_1,uRam200d59c0);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70f128,8);
      func_0x0c469ae4(param_1,param_2,0x2c70e266);
      func_0x0c475208(0x200d59d8);
      FUN_0c35b604(param_1,uRam200d59d8,0x200ad950,0,0);
      uVar5 = func_0x0c14dd54(param_1,uRam200d59d8);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70f0f8,3);
      func_0x0c469ae4(param_1,param_2,0x2c70cbba);
      func_0x0c475208(0x200d59d4);
      FUN_0c35b604(param_1,uRam200d59d4,0x200ad93c,0,0,uVar6);
      uVar5 = func_0x0c14dd54(param_1,uRam200d59d4);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
      func_0x0c170330(param_1,uVar6,(int)uVar5,uVar6,0x2c70f0a8,5);
      func_0x0c469ae4(param_1,param_2,0x2c70cbc1);
      iVar1 = iRam200ad9e8;
      iVar3 = *(int *)(iRam200ad9e8 + 4);
      while (iVar1 != 0x200ad9e4) {
        FUN_0c35e5e0(3,0x2c70cbde,0x2c70cbc9,0x57,iVar1 + 0x10,uVar6);
        (**(code **)(iVar1 + 8))(param_1,param_2);
        iVar1 = iVar3;
        iVar3 = *(int *)(iVar3 + 4);
      }
      return 0;
    }
    uVar6 = 0x2c70cb1e;
    iVar1 = 0x226;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70cb06,0x226,0x2c70cb67,0x2c70cb1e,0x2c5e8ede,0x2c70ada5);
    func_0x0c064b8a(0x2c70aa83,0x226,0);
    param_1 = (int)*(char *)(extraout_r1_00 + iVar1);
    puVar2 = (undefined4 *)0x0;
  } while (!(bool)uVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


