//  @ 0xc1a3e64  (thumb)

undefined4 FUN_0c1a3e64(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (param_2 == 0x2c673054) {
    uVar2 = func_0x0c181344();
    func_0x0c182bb4(uVar2,10,0);
    uVar2 = func_0x0c181344();
    uVar3 = func_0x0c06b470(0);
    func_0x0c182bb4(uVar2,0xb,uVar3);
    return 0;
  }
  if (param_2 == 0x2c6763d8) {
    if (*(char *)(param_1 + 0xc) == '\0') {
      return 0;
    }
    if (*param_4 == 0 && param_4[1] == 0) {
      return 0;
    }
    if (*(char *)(param_1 + 0xd) == '\0') {
      *(int *)(param_1 + 0x10) = param_4[2];
      *(undefined1 *)(param_1 + 0xd) = 1;
    }
    iVar5 = param_4[2];
    *(int *)(param_1 + 0x14) = iVar5;
    func_0x0c06b0e8(7,0x2c677930,0x2c675111,*(undefined4 *)(param_1 + 0x10),iVar5);
    return 0;
  }
  if (param_2 == 0x2c67305c) {
    if ((-1 < (int)((uint)*(byte *)(param_4 + 3) << 0x1e)) &&
       (cVar1 = *(char *)((int)param_4 + 0xd), cVar1 != '\x01')) {
LAB_0c1a3f0a:
      if (cVar1 != '\x02') {
        return 0;
      }
      *(undefined2 *)(param_1 + 0x1c) = 0;
      return 0;
    }
    func_0x0c19f1e0(param_1 + 0xc);
    uVar6 = func_0x0c187cfa();
    uVar6 = func_0x0c486984((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x3c,0);
    uVar4 = 0x3c;
    func_0x0c486984((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x3c,0);
  }
  else {
    if (param_2 != 0x2c673044) {
      return 0;
    }
    cVar1 = (char)param_4[2];
    if (cVar1 != '\x01') goto LAB_0c1a3f0a;
    uVar4 = (uint)*(ushort *)((int)param_4 + 10) % 0x3c;
  }
  FUN_0c1a3b74(param_1,uVar4 & 0xffff);
  return 0;
}


