/* lock_timeout_cb @ 0xc777ba0 */

void lock_timeout_cb(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char in_ZR;
  
  while( true ) {
    param_3[3] = param_1;
    if (in_ZR != '\0') break;
    uVar7 = *param_4;
    uVar6 = param_4[1];
    uVar5 = param_4[2];
    param_1 = param_4[3];
    param_4 = param_4 + 4;
    in_ZR = param_4 == param_2;
    param_3[4] = uVar7;
    param_3[5] = uVar6;
    param_3[6] = uVar5;
    param_3 = param_3 + 4;
  }
  uVar3 = *(uint *)(unaff_r4 + 0x20);
  if ((int)(uVar3 << 0x19) < 0) {
    func_0x0c7777e8();
    uVar3 = *(uint *)(unaff_r4 + 0x20);
  }
  *(uint *)(unaff_r4 + 0x20) = uVar3 | 8;
  uVar3 = func_0x0c776d18(unaff_r5 + 0x10,unaff_r5 + 0x17);
  *(char *)(unaff_r5 + 0x60) = (char)uVar3;
  if (uVar3 == 0x82) {
    puVar1 = (undefined4 *)func_0x0c780ca8(0xe);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    func_0x0c735cac(*(undefined4 *)(unaff_r4 + 0xc),puVar1);
    if (*(char *)(unaff_r5 + 0x18) == '\x02') {
      bVar2 = 0xff;
      if (*(char *)(unaff_r5 + 0x11) != '\x02') {
        bVar2 = 0;
      }
      uVar3 = (uint)bVar2;
    }
    else if (*(char *)(unaff_r5 + 0x18) == '\x04') {
      uVar3 = (uint)(*(char *)(unaff_r5 + 0x11) == '\x02');
    }
    else {
      uVar3 = 1;
    }
    if (((*(uint *)(unaff_r4 + 0x20) ^ 0x40) << 0x19) >> 0x1f == uVar3) {
      func_0x0c765e18();
      func_0x0c779e38(puVar1 + 2);
      if (*(code **)(*(int *)*puRam0c777bf0 + 0x18) != (code *)0x0) {
        (**(code **)(*(int *)*puRam0c777bf0 + 0x18))(1,puVar1);
      }
code_r0x0c777b0a:
      func_0x0c777710();
      return;
    }
    if (*(code **)(*(int *)*puRam0c777bf0 + 0x18) != (code *)0x0) {
      (**(code **)(*(int *)*puRam0c777bf0 + 0x18))(2,puVar1);
      return;
    }
  }
  else if (uVar3 < 0x83) {
    if (uVar3 < 2) {
      uVar4 = *(uint *)(unaff_r4 + 0x20);
      uVar3 = uVar4 & 0xfffffff7;
      *(uint *)(unaff_r4 + 0x20) = uVar3;
    }
    else {
      if (uVar3 != 0x81) {
        return;
      }
      uVar3 = *(uint *)(unaff_r4 + 0x20);
      uVar4 = uVar3;
    }
    if ((uVar4 & 0x10) != 0) goto code_r0x0c777b0a;
    *(uint *)(unaff_r4 + 0x20) = uVar3 | 0x8000;
    puVar1 = (undefined4 *)func_0x0c780ca8(0xe);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    func_0x0c735cac(*(undefined4 *)(unaff_r4 + 0xc),puVar1);
    if (*(code **)(*(int *)*puRam0c777bf0 + 0x18) != (code *)0x0) {
      (**(code **)(*(int *)*puRam0c777bf0 + 0x18))(6,puVar1);
    }
  }
  else if (uVar3 == 0x83) {
    if ((*(uint *)(unaff_r4 + 0x20) & 0x10) != 0) goto code_r0x0c777b0a;
    puVar1 = (undefined4 *)func_0x0c780ca8(0xe);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *(undefined2 *)(puVar1 + 3) = 0;
    func_0x0c735cac(*(undefined4 *)(unaff_r4 + 0xc),puVar1);
    if (*(code **)(*(int *)*puRam0c777bf0 + 0x18) != (code *)0x0) {
      (**(code **)(*(int *)*puRam0c777bf0 + 0x18))(0,puVar1);
      return;
    }
  }
  return;
}

