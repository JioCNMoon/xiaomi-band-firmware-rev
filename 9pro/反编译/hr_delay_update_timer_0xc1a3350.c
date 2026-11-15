// hr_delay_update_timer @ 0xc1a3350  (thumb)

void hr_delay_update_timer(int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 uStack_58;
  undefined1 uStack_50;
  
  cVar1 = *(char *)(param_2 + 0x70);
  if (cVar1 == '\0') {
    func_0x0c187a16(param_1,param_1[8]);
    param_1[8] = 0;
    func_0x0c06b0e8(6,0x2c6774bf,0x2c676a0c);
    (**(code **)(*param_1 + 8))(param_1);
  }
  else if (cVar1 == '\x01') {
    if (param_1[5] != 0) {
      *(undefined1 *)((int)param_1 + 0x5a) = 0;
      uVar6 = func_0x0c18b546();
      *(undefined8 *)(param_1 + 0xe) = uVar6;
      lVar7 = func_0x0c18b546();
      uVar2 = (uint)(lVar7 - *(longlong *)(param_1 + 0x18));
      uVar4 = (uint)((ulonglong)(lVar7 - *(longlong *)(param_1 + 0x18)) >> 0x20);
      *(bool *)(param_1 + 0x14) = uVar4 == 0 && (1 < uVar2) <= uVar4;
      uVar6 = func_0x0c18b546(uVar2,uVar4 - (1 >= uVar2));
      uVar2 = (int)((ulonglong)uVar6 >> 0x20) - param_1[0x1b];
      uVar4 = (uint)((uint)uVar6 < (uint)param_1[0x1a]);
      *(bool *)(param_1 + 0x16) =
           uVar2 == uVar4 && (uint)(1 < (uint)uVar6 - param_1[0x1a]) <= uVar2 - uVar4;
      iVar3 = func_0x0c404290(param_1[5],param_1 + 0xe);
      uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58);
      if ((iVar3 == 1) &&
         (uStack_58 = CONCAT44(uStack_58._4_4_,(undefined4)uStack_58), (char)param_1[0xd] == '\0'))
      {
        func_0x0c4349c0(&uStack_58,0,0x48);
        uStack_50 = 8;
        uStack_58 = func_0x0c18c804();
        func_0x0c187aaa(0x2c674c98,param_1[6],&uStack_58);
        *(undefined1 *)(param_1 + 0xd) = 1;
        func_0x0c06b0e8(6,0x2c6774cd,0x2c676a0c);
      }
      uVar2 = (uint)*(byte *)((int)param_1 + 0x5a);
      uVar4 = (uint)*(byte *)((int)param_1 + 0x59);
      uVar5 = (uint)*(byte *)(param_1 + 0x16);
      uVar6 = func_0x0c486028(param_1[0x15]);
      func_0x0c19a874(param_1,0,0x2c6774e9,param_1[0xf],param_1[0xe],param_1[0xf],
                      (char)param_1[0x10],*(undefined1 *)((int)param_1 + 0x41),param_1[0x11],
                      (int)(char)param_1[0x12],param_1[0x13],(char)param_1[0x14],uVar6,uVar5,uVar4,
                      uVar2,iVar3);
    }
  }
  else if (cVar1 == '\x02') {
    func_0x0c06b0e8(6,0x2c677573,0x2c676a0c);
    if (param_1[10] != 0) {
      func_0x0c187a16(param_1);
      param_1[10] = 0;
    }
    if (param_1[9] != 0) {
      func_0x0c187a16(param_1);
      param_1[9] = 0;
    }
    func_0x0c4349c0(param_1 + 0xe,0,0x28);
    iVar3 = func_0x0c187a54(param_1);
    param_1[9] = iVar3;
    if (param_1[5] != 0) {
      func_0x0c404100();
    }
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
  return;
}


