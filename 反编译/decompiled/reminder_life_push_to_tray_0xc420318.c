/* reminder_life_push_to_tray @ 0xc420318 */

void reminder_life_push_to_tray(int param_1)

{
  if (param_1 == 5) {
    *puRam0c420368 = *puRam0c420364;
    func_0x0c41ffb0();
    func_0x0c4200f4();
    return;
  }
  func_0x0c422038();
  if (*pcRam0c420360 != '\0') {
    func_0x0c421dfc();
    return;
  }
  func_0x0c421dfc();
  return;
}

