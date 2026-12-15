// FUN_0c9e0d30 @ 0xc9e0d30  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9e5386) */
/* WARNING: Removing unreachable block (ram,0x0c9e538a) */
/* WARNING: Removing unreachable block (ram,0x0c9e538e) */
/* WARNING: Removing unreachable block (ram,0x0c9e5392) */
/* WARNING: Removing unreachable block (ram,0x0c9e539a) */
/* WARNING: Removing unreachable block (ram,0x0c9e53a2) */
/* WARNING: Removing unreachable block (ram,0x0c9e53b0) */
/* WARNING: Removing unreachable block (ram,0x0c9e53b2) */
/* WARNING: Removing unreachable block (ram,0x0c9e53b4) */
/* WARNING: Removing unreachable block (ram,0x0c9e53b6) */

undefined4 FUN_0c9e0d30(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  uint *puVar3;
  undefined4 *puVar4;
  char cVar5;
  
  func_0x0cbbadf0(0x41,0x2ce1918d);
  func_0x0cbbad90(0,1);
  uVar1 = func_0x0cbbb300(0);
  if (uVar1 < 0x1000000) {
    func_0x0cbbadf0(0x4041,0x2ce191a1);
    func_0x0cbbadf0(0x4042,0x2ce191c8,0x1000000,uVar1);
    func_0x0cbbadf0(0x4041,0x2ce19210,uVar1);
    func_0x0cbbadf0(0,0x2ce146cb);
    FUN_0ca3dfe4(0x2ce1918d,0xf6,0x2ce146ec);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  func_0x0cbbb498();
  puVar4 = (undefined4 *)0x2012d5dc;
  FUN_0ca46190(0x2012d5b8,0,1);
  func_0x0cbbb020(0,0x2012d5dc,0x2012d5d8,0x2012d5d4);
  do {
    puVar4 = (undefined4 *)*puVar4;
    puVar3 = (uint *)0x2012d5c8;
    uVar2 = 0;
    uVar1 = uRam2012d5d0;
    while( true ) {
      *puVar3 = (uint)puVar4 / uVar1;
      puVar4 = (undefined4 *)((uint)puVar4 / uRam2012d5d4);
      puRam2012d5cc = puVar4;
      uVar2 = FUN_0c9cff18(uVar2,uVar2,0x28000000);
      if (uRam2012d5d0 == 0x200) {
        if (uRam2012d5d4 == 0x2000) {
          return uVar2;
        }
      }
      else {
        FUN_0ca3dfe4(0x2ccf6254,0x162,0);
      }
      puVar3 = (uint *)0x0;
      cVar5 = '\0';
      FUN_0ca3dfe4(0x2ccf6254,0x163);
      if (cVar5 == '\0') break;
      uVar1 = 0x12;
      uVar2 = extraout_r1;
    }
  } while( true );
}


