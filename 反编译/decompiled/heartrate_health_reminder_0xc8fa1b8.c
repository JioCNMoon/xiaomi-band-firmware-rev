/* heartrate_health_reminder @ 0xc8fa1b8 */

undefined4 heartrate_health_reminder(int param_1)

{
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined8 uStack00000010;
  undefined1 *puStack00000018;
  
  puStack00000018 = (undefined1 *)&stack0x00000004;
  uStack00000004 = *(undefined4 *)(param_1 + 0xc);
  uStack00000008 = *(undefined4 *)(param_1 + 0x10);
  uStack0000000c = *(undefined4 *)(param_1 + 0x14);
  uStack00000010 = uRam0c8fa1e4;
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 4),&stack0x00000010);
  return 0;
}

