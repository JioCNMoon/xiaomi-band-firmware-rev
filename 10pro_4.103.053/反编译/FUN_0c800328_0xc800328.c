// FUN_0c800328 @ 0xc800328  (thumb)

void FUN_0c800328(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 *puVar7;
  ushort uVar8;
  undefined4 *puVar9;
  
  uVar3 = 0;
  uVar4 = 0;
  uVar6 = 0;
  puVar7 = (undefined4 *)0x201140d4;
  puVar9 = (undefined4 *)0x2cdea828;
  do {
    if (uVar3 == 0) {
      uVar1 = func_0x0c596010(param_1);
      func_0x0c597388();
      *puVar7 = uVar1;
      uVar8 = uVar4 + 1 & 0xff;
LAB_0c80037e:
      uVar3 = uVar3 + 1;
      func_0x0c595e50(uVar1,&UNK_0c8023e1,1,0);
      func_0x0c595e50(uVar1,&UNK_0c8023e1,8,uVar3);
      func_0x0c596ac8(uVar1,param_1,1,(short)uVar4 * 0x6a + (short)uVar4 * 5 + 4,
                      (short)uVar6 * 0x60 + (short)uVar6 * 5 + 0x4b);
      uVar4 = uVar8;
    }
    else {
      uVar5 = uVar3 & 0xff;
      uVar5 = uVar5 - (((uint)((ulonglong)uVar5 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar5 / 3) & 0xff;
      if (uVar5 == 0) {
        uVar8 = 1;
        uVar6 = uVar6 + 1 & 0xff;
        uVar4 = (ushort)uVar5;
      }
      else {
        uVar8 = uVar4 + 1 & 0xff;
      }
      uVar1 = func_0x0c596010(param_1);
      func_0x0c597388();
      *puVar7 = uVar1;
      if (uVar3 != 9) goto LAB_0c80037e;
      func_0x0c595e50(uVar1,&UNK_0c8023e1,1,0);
      func_0x0c595e50(uVar1,&UNK_0c8023e1,8,0);
      func_0x0c596ac8(uVar1,param_1,1,0x73,(short)uVar6 * 0x60 + (short)uVar6 * 5 + 0x4b);
      uVar3 = 10;
      uVar4 = uVar8;
    }
    func_0x0c596248(uVar1,0x6a,0x60);
    if (cRam2011403c == '\0') {
      cRam2011403c = '\x01';
      func_0x0c5960a0(0x20114030);
      func_0x0c597358(0x20114030,0x20);
      func_0x0c597088(0x20114030,0x33);
      func_0x0c596de0(0x20114030,0xffffff);
      func_0x0c5960a0(0x20114024);
      func_0x0c597358(0x20114024,0x20);
      func_0x0c597088(0x20114024,0xff);
      func_0x0c596de0(0x20114024,0x464646);
      func_0x0c596930(uVar1,0x20114030,0);
      func_0x0c596930(uVar1,0x20114024,0x20);
      uVar1 = func_0x0c597170(uVar1);
      uVar2 = FUN_0c909348(0x20119fa4);
      func_0x0c595d58(uVar1,uVar2,0);
      func_0x0c595c20(uVar1,*puVar9);
      func_0x0c597290(uVar1,9,0,0);
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
      if (uVar3 == 10) {
        return;
      }
    }
    else {
      func_0x0c596930(uVar1,0x20114030,0);
      func_0x0c596930(uVar1,0x20114024,0x20);
      uVar1 = func_0x0c597170(uVar1);
      uVar2 = FUN_0c909348(0x20119fa4);
      func_0x0c595d58(uVar1,uVar2,0);
      func_0x0c595c20(uVar1,*puVar9);
      func_0x0c597290(uVar1,9,0);
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
      if (uVar3 == 10) {
        return;
      }
    }
  } while( true );
}


