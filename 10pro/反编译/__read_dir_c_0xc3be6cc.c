// __read_dir_c @ 0xc3be6cc  (FUN_0c3a2658)

undefined1 __read_dir_c(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  longlong lStack_70;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_44;
  char cStack_34;
  undefined1 uStack_33;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((*(byte *)(param_1 + 0x118) & 0xfd) == 1) {
    func_0x0c130d20(6,0x2cb7b02c,0x2cb7aefc);
    func_0x0c360e74(param_1,0x2cd1135c,0);
    return *(undefined1 *)(param_1 + 0x1d);
  }
  if (*(byte *)(param_1 + 0x118) == 0) {
    *(undefined1 *)(param_1 + 0x118) = 2;
    func_0x0c130d20(6,0x2cb7b048,0x2cb7aefc);
    iVar2 = func_0x0c39d68c();
    uVar4 = (uint)*(ushort *)(iVar2 + 4);
    if (2 < uVar4 - 0x2c4) goto LAB_0c3be6fe;
LAB_0c3be898:
    cVar3 = *(char *)(param_1 + 0x1d);
    if (cVar3 == '\x02') goto LAB_0c3be8a0;
  }
  else {
    iVar2 = func_0x0c39d68c();
    uVar4 = (uint)*(ushort *)(iVar2 + 4);
    if (uVar4 - 0x2c4 < 3) goto LAB_0c3be898;
LAB_0c3be6fe:
    if ((uVar4 == 10) || (uVar4 == 0xd0)) goto LAB_0c3be898;
    cVar3 = *(char *)(param_1 + 0x1d);
  }
  if (cVar3 != '\x01') {
    func_0x0c361084(param_1,*(undefined4 *)(param_1 + 0x3c));
    func_0x0c4c8980(auStack_5c,0,0x3c);
    lStack_70 = (ulonglong)*(uint *)(param_2 + 0xc) * 1000000;
    fStack_68 = (float)func_0x0c67e49c(*(undefined4 *)(param_2 + 0x18),
                                       *(undefined4 *)(param_2 + 0x1c));
    fStack_64 = (float)func_0x0c67e49c(*(undefined4 *)(param_2 + 0x10),
                                       *(undefined4 *)(param_2 + 0x14));
    if (*(char *)(param_2 + 0x20) == '\0') {
      cVar3 = *(char *)(param_2 + 0x40);
      uStack_60 = 0;
    }
    else {
      uStack_60 = func_0x0c67e49c(*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
      cVar3 = *(char *)(param_2 + 0x40);
    }
    if (cVar3 == '\0') {
      cVar3 = *(char *)(param_2 + 0x48);
      uStack_58 = 0;
    }
    else {
      uStack_58 = *(undefined4 *)(param_2 + 0x44);
      cVar3 = *(char *)(param_2 + 0x48);
    }
    if (cVar3 == '\0') {
      cVar3 = *(char *)(param_2 + 0x30);
      uStack_54 = 0;
    }
    else {
      uStack_54 = *(undefined4 *)(param_2 + 0x4c);
      cVar3 = *(char *)(param_2 + 0x30);
    }
    if (cVar3 == '\0') {
      uStack_44 = 0;
    }
    else {
      uStack_44 = *(undefined4 *)(param_2 + 0x34);
    }
    cVar3 = *(char *)(param_2 + 8);
    func_0x0c130d20(7,0x2cb7b090,0x2cb7aefc,cVar3);
    if (cVar3 == '\0') {
      cVar3 = '\x02';
    }
    else if (cVar3 == '\x01') {
      cVar3 = '\x03';
    }
    else {
      cVar3 = (cVar3 == '\x02') << 2;
    }
    uStack_33 = *(undefined1 *)(param_1 + 0x1d);
    cStack_34 = cVar3;
    uStack_30 = func_0x0c67e49c(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
    uStack_2c = func_0x0c67e49c(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
    *(char *)(param_1 + 0x129) = cVar3;
    func_0x0c130d20(7,0x2cb7b0a8,0x2cb7aefc);
    fVar1 = fStack_64;
    if ((NAN(fStack_68)) || (NAN(fStack_64))) {
      cStack_34 = '\0';
    }
    else {
      uVar5 = func_0x0c67ddfc(fStack_68);
      *(undefined8 *)(param_1 + 0xb8) = uVar5;
      uVar5 = func_0x0c67ddfc(fVar1);
      *(undefined8 *)(param_1 + 0xb0) = uVar5;
      *(undefined1 *)(param_1 + 0xc0) = *(undefined1 *)(param_2 + 0x20);
      uVar5 = func_0x0c67ddfc(uStack_60);
      *(undefined8 *)(param_1 + 200) = uVar5;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      uStack_74 = 0;
      func_0x0c141fe0(0,&uStack_80);
      *(undefined4 *)(param_1 + 0xa8) = uStack_80;
    }
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    func_0x0c141fe0(1,&uStack_80);
    *(undefined4 *)(param_1 + 0xa4) = uStack_80;
    func_0x0c130d20(6,0x2cb7b0c8,0x2cb7aefc,uStack_80,lStack_70);
    func_0x0c2297a0(*(undefined4 *)(param_1 + 0x20),&lStack_70,uRam2cd464d0);
    if (*(int *)(param_1 + 0xd8) == 0 && *(int *)(param_1 + 0xdc) == 0) {
      uStack_80 = 0;
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_74 = 0;
      func_0x0c141fe0(0,&uStack_80);
      *(undefined4 *)(param_1 + 0xd8) = uStack_80;
      *(undefined4 *)(param_1 + 0xdc) = uStack_7c;
    }
    else {
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
    }
    return *(undefined1 *)(param_1 + 0x1d);
  }
LAB_0c3be8a0:
  func_0x0c130d20(6,0x2cb7b064,0x2cb7aefc,cVar3,uVar4);
  func_0x0c360e74(param_1,0x2cd1135c,0);
  func_0x0c361084(param_1,*(undefined4 *)(param_1 + 0x3c));
  return *(undefined1 *)(param_1 + 0x1d);
}


