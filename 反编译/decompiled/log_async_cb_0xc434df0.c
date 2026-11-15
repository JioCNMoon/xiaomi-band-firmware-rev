/* log_async_cb @ 0xc434df0 */

int log_async_cb(undefined2 param_1,undefined4 *param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint unaff_r4;
  uint uVar7;
  int unaff_r5;
  undefined4 *unaff_r6;
  uint *puVar8;
  undefined4 *unaff_r9;
  
  uVar7 = unaff_r4 ^ unaff_r5 - 0xb8U;
  *(undefined2 *)(uVar7 + 0x3a) = param_1;
  iVar4 = iRam0c4350ec;
  if (uVar7 != 0xb8) {
    if (param_2 == (undefined4 *)0x0) {
      func_0x0c130d74(3,uRam0c434e40,uRam0c434e3c,uRam0c434e38,uRam0c434e34);
      iVar4 = 0;
    }
    else {
      iVar4 = func_0x0c42362c(*param_2,param_2,param_3,0xc43504c);
      iVar4 = iVar4 + 2;
    }
    return iVar4;
  }
  iVar6 = *(int *)unaff_r6[4];
  param_2 = (undefined4 *)((uint)param_2 >> 0x11);
  uRam0c434f90 = 0x10;
  *param_2 = *unaff_r6;
  uVar3 = func_0x0c125c8c(0x10,0x10);
  puVar8 = param_2 + 0x10;
  func_0x0c12a910(puVar8,0x13,uVar3);
  func_0x0c125c8c(uRam0c434560);
  func_0x0c12a910();
  iVar2 = func_0x0c4c8604(param_2 + 0x42);
  func_0x0c12a910((int)param_2 + iVar2 + 0x108,0x80 - iVar2,uRam0c434574,puVar8);
  func_0x0c142034(0,puVar8);
  uVar7 = *puVar8;
  iVar2 = param_2[0x11];
  func_0x0c423600(uVar7,iVar2);
  func_0x0c423600(*(undefined4 *)(iVar6 + 0xc),0,param_2 + 0x16);
  func_0x0c423600(*(undefined4 *)(iVar6 + 0x10),0,param_2 + 0x21);
  if (((param_2[0x19] == param_2[0x3a]) && (param_2[0x1a] == param_2[0x3b])) &&
     (param_2[0x1b] == param_2[0x3c])) {
    uVar5 = *(uint *)(iVar6 + 0xc);
code_r0x0c434122:
    if (iVar2 < (int)(uint)(uVar7 < uVar5)) {
      *(undefined2 *)(param_2 + 3) = 0x7af7;
      *(undefined1 *)((int)param_2 + 0xe) = 0x27;
      func_0x0c4c8ac4(uRam0c434fb8,param_2[3],0);
      goto code_r0x0c434140;
    }
    if ((int)(uint)(*(uint *)(iVar6 + 0x10) < uVar7) <= -iVar2) {
code_r0x0c4342ba:
      if (iVar4 != 0) goto code_r0x0c433ff8;
      *(undefined1 *)((int)param_2 + 0x16) = 0x27;
      *(undefined2 *)(param_2 + 5) = 0x7af7;
      func_0x0c4c8ac4(uRam0c434fb8,param_2[5],0);
      cVar1 = *(char *)(iVar6 + 0x14);
joined_r0x0c43440c:
      if (cVar1 == '\0') goto code_r0x0c4340c2;
code_r0x0c43414e:
      *(undefined2 *)(param_2 + 8) = 0x7af7;
      *(undefined1 *)((int)param_2 + 0x22) = 0x27;
      func_0x0c4c8ac4(uRam0c434fb8,param_2[8],0);
      goto code_r0x0c4340c2;
    }
code_r0x0c433ff2:
    if (iVar4 == 0) {
      *(undefined1 *)((int)param_2 + 0x12) = 0x4e;
      *(undefined2 *)(param_2 + 4) = 0x4e4e;
      func_0x0c4c8ac4(uRam0c434fb8,param_2[4],0);
      cVar1 = *(char *)(iVar6 + 0x14);
      goto joined_r0x0c43440c;
    }
code_r0x0c433ff8:
    func_0x0c130d74(3,uRam0c434244,uRam0c434240,uRam0c43423c);
    if (*(char *)(iVar6 + 0x14) != '\0') goto code_r0x0c434008;
  }
  else {
    uVar5 = *(uint *)(iVar6 + 0xc);
    if ((int)(uint)(uVar5 < uVar7) <= -iVar2) goto code_r0x0c434122;
    if ((((param_2[0x3a] == param_2[0x24]) && (param_2[0x25] == param_2[0x3b])) &&
        (param_2[0x26] == param_2[0x3c])) || ((int)(uint)(uVar7 < *(uint *)(iVar6 + 0x10)) <= iVar2)
       ) {
      if (-iVar2 < (int)(uint)(*(uint *)(iVar6 + 0x10) < uVar7)) goto code_r0x0c433ff2;
      goto code_r0x0c4342ba;
    }
    *(undefined2 *)(param_2 + 2) = 0x9999;
    *(undefined1 *)((int)param_2 + 10) = 0x99;
    func_0x0c4c8ac4(uRam0c434fb8,param_2[2],0);
code_r0x0c434140:
    if (*(char *)(iVar6 + 0x14) == '\0') {
      if (iVar4 == 0) goto code_r0x0c4340c2;
    }
    else {
      if (iVar4 == 0) goto code_r0x0c43414e;
code_r0x0c434008:
      *(undefined2 *)(param_2 + 10) = 0x9999;
      *(undefined1 *)((int)param_2 + 0x2a) = 0x99;
      func_0x0c4c8ac4(uRam0c434fb8,param_2[10],0);
    }
  }
  *(undefined2 *)unaff_r9 = 0x7af7;
  *(undefined1 *)((int)unaff_r9 + 2) = 0x27;
  func_0x0c4c8ac4(uRam0c434fb8,*unaff_r9,0);
code_r0x0c4340c2:
  iVar4 = func_0x0c4c94e4(uRam0c434fb8,param_2 + 0x42);
  return iVar4;
}

