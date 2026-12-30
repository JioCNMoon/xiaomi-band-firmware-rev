// FUN_0c3132e0 @ 0xc3132e0  (thumb)

void FUN_0c3132e0(int param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  cVar1 = *(char *)(param_1 + 0x121);
  if (param_2 != 1) {
    if (cVar1 == '\x03') {
      uVar4 = 0x58;
    }
    else {
      if (cVar1 != '\x04') goto LAB_0c313320;
      uVar4 = 0x62;
    }
    *(undefined1 *)(param_1 + 0x121) = uVar4;
    goto LAB_0c313320;
  }
  if (cVar1 == '\0') {
    uVar4 = 0x83;
LAB_0c313346:
    *(undefined1 *)(param_1 + 0x121) = uVar4;
  }
  else if (cVar1 == '\x02') {
    uVar4 = 0x94;
    goto LAB_0c313346;
  }
  if ((int)(*(uint *)(param_1 + 0x8c) << 0x19) < 0) {
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffffffbf;
    release_cache_data(param_1,*(undefined1 *)(param_1 + 0x123),*(undefined1 *)(param_1 + 0x124),
                       *(undefined1 *)(param_1 + 0x125),*(undefined1 *)(param_1 + 0x126));
  }
LAB_0c313320:
  FUN_0c4286b8(0,param_2);
  puVar2 = (undefined1 *)FUN_0c071170(1);
  *puVar2 = (char)param_2;
  uVar3 = FUN_0c310e10(puVar2,0,0x887a00a);
  FUN_0c312aa4(param_1,uVar3);
  return;
}


