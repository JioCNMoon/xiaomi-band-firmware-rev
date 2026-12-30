// FUN_0c7b7ff0 @ 0xc7b7ff0  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

undefined4 * FUN_0c7b7ff0(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = app_weather_get_local_weather_des();
  if (iVar2 == 0) {
    func_0x0c7b6028(3,0x2cc8d930,0x2cc8e854,0x498);
    puVar3 = (undefined4 *)state_changed_cb(0xd,0x36);
    uVar6 = uRam2cc12f70;
    uVar5 = uRam2cc12f6c;
    *puVar3 = uRam2cc12f68;
    uVar1 = uRam2cc12f74;
    puVar3[1] = uVar5;
    puVar3[2] = uVar6;
    *(undefined1 *)(puVar3 + 3) = uVar1;
    return puVar3;
  }
  uVar4 = *(uint *)(iVar2 + 0x10);
  if (uVar4 != 6) {
    if (uVar4 == 7) {
      uVar5 = 0x2cc8e9f4;
      func_0x0c7b6004(1,0x2cc8e898,0x2cc8e854,0x4aa,0x2cc8e9f4);
      uVar6 = 0xc;
      goto LAB_0c7b8020;
    }
    if (uVar4 == 5) {
      uVar5 = 0x2cb54184;
      func_0x0c7b6004(1,0x2cc8e898,0x2cc8e854,0x4aa,0x2cb54184);
      uVar6 = 10;
      goto LAB_0c7b8020;
    }
    if (7 < uVar4) {
      func_0x0c124180(0x2cc8d9bc,0x1f0,0);
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    }
    func_0x0c7b6004(1,0x2cc8e8d0,0x2cc8e854,0x4a6,*(undefined4 *)(uVar4 * 4 + 0x200e7ef8));
  }
  func_0x0c7b6004(1,0x2cc8e898,0x2cc8e854,0x4aa,0x2cc12f68);
  uVar6 = 0xd;
  uVar5 = 0x2cc12f68;
LAB_0c7b8020:
  puVar3 = (undefined4 *)state_changed_cb(uVar6,0x36);
  func_0x0c130bd8(puVar3,uVar5,uVar6);
  return puVar3;
}


